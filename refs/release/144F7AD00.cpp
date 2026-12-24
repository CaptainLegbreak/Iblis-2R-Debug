// Starting point from Iblis-2R, Release 0x14126B210 (another build of the same source): right about what the function does, not about Debug's exact form.
// PCRE 8.3x JIT's char_get_othercase_bit (pcre_jit_compile.c, BSD licence), 8-bit build with UTF and UCP: when a
// character and its other case differ in a single bit, returns that bit and (in the high byte) which byte of the
// UTF-8 sequence holds it; otherwise 0.

typedef unsigned char pcre_uchar;
typedef unsigned char pcre_uint8;
typedef unsigned short pcre_uint16;
typedef int pcre_int32;
typedef int BOOL;

struct UcdRecord_1415EDA00
{
    pcre_uint8 script;
    pcre_uint8 chartype;
    pcre_uint8 gbprop;
    pcre_uint8 caseset;
    pcre_int32 other_case;
};

extern const UcdRecord_1415EDA00 g_000000014935F330[];   // 0x000000014935F330
extern const pcre_uint8 g_00000001493609B0[];   // 0x00000001493609B0
extern const pcre_uint16 g_0000000149362BB0[];   // 0x0000000149362BB0
extern const unsigned char g_000000014935DF20[];   // 0x000000014935DF20

struct Common_14126B210
{
    char pad00[0x78];
    const pcre_uint8* fcc;                  // 0x78
    char pad80[0x1ac - 0x80];
    BOOL utf;                               // 0x1ac
};

#define UCD_BLOCK_SIZE 128
#define GET_UCD(ch) (g_000000014935F330 + \
    g_0000000149362BB0[(int)g_00000001493609B0[(int)(ch) / UCD_BLOCK_SIZE] * \
    UCD_BLOCK_SIZE + (int)(ch) % UCD_BLOCK_SIZE])
#define UCD_OTHERCASE(ch) ((unsigned int)((int)ch + (int)(GET_UCD(ch)->other_case)))

#define GETUTF8(c, eptr) \
    { \
    if ((c & 0x20) == 0) \
      c = ((c & 0x1f) << 6) | (eptr[1] & 0x3f); \
    else if ((c & 0x10) == 0) \
      c = ((c & 0x0f) << 12) | ((eptr[1] & 0x3f) << 6) | (eptr[2] & 0x3f); \
    else if ((c & 0x08) == 0) \
      c = ((c & 0x07) << 18) | ((eptr[1] & 0x3f) << 12) | \
      ((eptr[2] & 0x3f) << 6) | (eptr[3] & 0x3f); \
    else if ((c & 0x04) == 0) \
      c = ((c & 0x03) << 24) | ((eptr[1] & 0x3f) << 18) | \
          ((eptr[2] & 0x3f) << 12) | ((eptr[3] & 0x3f) << 6) | \
          (eptr[4] & 0x3f); \
    else \
      c = ((c & 0x01) << 30) | ((eptr[1] & 0x3f) << 24) | \
          ((eptr[2] & 0x3f) << 18) | ((eptr[3] & 0x3f) << 12) | \
          ((eptr[4] & 0x3f) << 6) | (eptr[5] & 0x3f); \
    }

#define GETCHAR(c, eptr) \
  c = *eptr; \
  if (c >= 0xc0) GETUTF8(c, eptr);

#define GET_EXTRALEN(c) (g_000000014935DF20[(c) & 0x3f])

static inline BOOL is_powerof2(unsigned int value)
{
    return (value & (value - 1)) == 0;
}

// 0x0000000144F7AD00
unsigned int sub_0000000144F7AD00(Common_14126B210* common, pcre_uchar* cc)
{
    unsigned int c, oc, bit;
    int n;

    if (common->utf) {
        GETCHAR(c, cc);
        if (c <= 127)
            oc = common->fcc[c];
        else {
            oc = UCD_OTHERCASE(c);
        }
    }
    else {
        c = *cc;
        oc = common->fcc[c];
    }

    bit = c ^ oc;
    if (c <= 127 && bit == 0x20)
        return (0 << 8) | 0x20;

    if (!is_powerof2(bit))
        return 0;

    if (common->utf && c > 127) {
        n = GET_EXTRALEN(*cc);
        while ((bit & 0x3f) == 0) {
            n--;
            bit >>= 6;
        }
        return (n << 8) | bit;
    }
    return (0 << 8) | bit;
}
