// iblis: lang:c
// bitreader_read_from_client_ of libFLAC's bitreader.c (32-bit words).
#include <stdlib.h>
#include <string.h>

typedef int FLAC__bool;
typedef unsigned char FLAC__byte;
typedef unsigned int FLAC__uint32;
typedef FLAC__bool (*FLAC__BitReaderReadCallback)(FLAC__byte buffer[], size_t* bytes, void* client_data);

#define FLAC__BYTES_PER_WORD 4
#define SWAP_BE_WORD_TO_HOST(x) _byteswap_ulong(x)

typedef struct FLAC__BitReader
{
    FLAC__uint32* buffer;               // 0x00
    unsigned capacity;                  // 0x08
    unsigned words;                     // 0x0C
    unsigned bytes;                     // 0x10
    unsigned consumed_words;            // 0x14
    unsigned consumed_bits;             // 0x18
    unsigned read_crc16;                // 0x1C
    unsigned crc16_align;               // 0x20
    FLAC__BitReaderReadCallback read_callback;  // 0x28
    void* client_data;                  // 0x30
} FLAC__BitReader;

// 0x00000001441D02E0
FLAC__bool bitreader_read_from_client_(FLAC__BitReader* br)
{
    unsigned start, end;
    size_t bytes;
    FLAC__byte* target;

    if (br->consumed_words > 0)
    {
        start = br->consumed_words;
        end = br->words + (br->bytes ? 1 : 0);
        memmove(br->buffer, br->buffer + start, FLAC__BYTES_PER_WORD * (end - start));

        br->words -= start;
        br->consumed_words = 0;
    }

    bytes = (br->capacity - br->words) * FLAC__BYTES_PER_WORD - br->bytes;
    if (bytes == 0)
        return 0;
    target = ((FLAC__byte*)(br->buffer + br->words)) + br->bytes;

    if (br->bytes)
        br->buffer[br->words] = SWAP_BE_WORD_TO_HOST(br->buffer[br->words]);

    if (!br->read_callback(target, &bytes, br->client_data))
        return 0;

    end = (br->words * FLAC__BYTES_PER_WORD + br->bytes + bytes + (FLAC__BYTES_PER_WORD - 1)) / FLAC__BYTES_PER_WORD;
    for (start = br->words; start < end; start++)
        br->buffer[start] = SWAP_BE_WORD_TO_HOST(br->buffer[start]);

    end = br->words * FLAC__BYTES_PER_WORD + br->bytes + bytes;
    br->words = end / FLAC__BYTES_PER_WORD;
    br->bytes = end % FLAC__BYTES_PER_WORD;

    return 1;
}
