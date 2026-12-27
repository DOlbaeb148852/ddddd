#include <stdalign.h>
#include <stddef.h>
#include <stdint.h>
#include <stdio.h>

/* 1. Неоптимальный порядок полей (много padding) */
struct packet_header_bad {
    uint8_t  version;
    uint64_t timestamp;
    uint16_t flags;
    uint32_t seq;
};

/* 2. Оптимизированный порядок полей (от крупного выравнивания к мелкому) */
struct packet_header_good {
    uint64_t timestamp;
    uint32_t seq;
    uint16_t flags;
    uint8_t  version;
};

/* 3. Смешанная запись с массивом и указателем */
struct sensor_sample {
    uint8_t     sensor_id;
    char        tag[3];
    const char *label;
    double      value;
    uint8_t     valid;
};

static void print_endianness(void) {
    union {
        uint32_t value;
        uint8_t  bytes[4];
    } probe;

    probe.value = 0x01020304u;
    printf("Machine byte order: %02x %02x %02x %02x (%s)\n\n",
           probe.bytes[0], probe.bytes[1], probe.bytes[2], probe.bytes[3],
           probe.bytes[0] == 0x04u ? "little-endian" :
           probe.bytes[0] == 0x01u ? "big-endian" : "other");
}

int main(void) {
    print_endianness();

    printf("1. struct packet_header_bad: sizeof=%zu, align=%zu\n",
           sizeof(struct packet_header_bad), alignof(struct packet_header_bad));
    printf("   version=%zu, timestamp=%zu, flags=%zu, seq=%zu\n",
           offsetof(struct packet_header_bad, version),
           offsetof(struct packet_header_bad, timestamp),
           offsetof(struct packet_header_bad, flags),
           offsetof(struct packet_header_bad, seq));

    printf("2. struct packet_header_good: sizeof=%zu, align=%zu\n",
           sizeof(struct packet_header_good), alignof(struct packet_header_good));
    printf("   timestamp=%zu, seq=%zu, flags=%zu, version=%zu\n",
           offsetof(struct packet_header_good, timestamp),
           offsetof(struct packet_header_good, seq),
           offsetof(struct packet_header_good, flags),
           offsetof(struct packet_header_good, version));

    printf("3. struct sensor_sample: sizeof=%zu, align=%zu\n",
           sizeof(struct sensor_sample), alignof(struct sensor_sample));
    printf("   sensor_id=%zu, tag=%zu, label=%zu, value=%zu, valid=%zu\n",
           offsetof(struct sensor_sample, sensor_id),
           offsetof(struct sensor_sample, tag),
           offsetof(struct sensor_sample, label),
           offsetof(struct sensor_sample, value),
           offsetof(struct sensor_sample, valid));

    return 0;
}
