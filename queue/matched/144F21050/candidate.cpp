// PCRE (8.x, 8-bit, LINK_SIZE 2) adjust_recurse: after a group is moved by `adjust` bytes, fixes the offsets of
// OP_RECURSE items inside it that point after the group start, and every forward reference saved since
// save_hwm_offset in the compile workspace.
// g_00000001415ED4B0 is PRIV(OP_lengths); g_000000014935DF20 is PRIV(utf8_table4).
extern const unsigned char g_00000001415ED4B0[];
extern const unsigned char g_000000014935DF20[];   // 0x000000014935DF20

// The compile data fields used here.
struct CompileData_14124A8E0
{
    char aPad00[0x20];
    unsigned char* start_workspace;   // 0x20
    const unsigned char* start_code;  // 0x28
    char aPad30[0x10];
    unsigned char* hwm;               // 0x40
};

#define GET(a, n) (unsigned int)(((a)[n] << 8) | (a)[(n) + 1])
#define PUT(a, n, d) ((a)[n] = (unsigned char)((d) >> 8), (a)[(n) + 1] = (unsigned char)((d) & 255))

// find_recurse: the next OP_RECURSE in the code, or null at OP_END.
const unsigned char* find_recurse(const unsigned char* code, int utf);   // 0x0000000144F1C620

// 0x0000000144F21050
void sub_0000000144F21050(unsigned char* group, int adjust, int utf, CompileData_14124A8E0* cd, unsigned long long save_hwm_offset)
{
    int offset;
    unsigned char* hc;
    unsigned char* ptr = group;

    while ((ptr = (unsigned char*)find_recurse(ptr, utf)) != 0)
    {
        for (hc = cd->start_workspace + save_hwm_offset; hc < cd->hwm; hc += 2)
        {
            offset = (int)GET(hc, 0);
            if (cd->start_code + offset == ptr + 1)
                break;
        }

        if (hc >= cd->hwm)
        {
            offset = (int)GET(ptr, 1);
            if (cd->start_code + offset >= group)
                PUT(ptr, 1, offset + adjust);
        }

        ptr += 3;
    }

    for (hc = cd->start_workspace + save_hwm_offset; hc < cd->hwm; hc += 2)
    {
        offset = (int)GET(hc, 0);
        PUT(hc, 0, offset + adjust);
    }
}
