typedef unsigned char FT_Byte;
typedef long FT_Long;

// FreeType PS_Conv_Strtol (psconv.c)

FT_Long sub_000000014323BEB0(FT_Byte** cursor, FT_Byte* limit, FT_Long base);   // 0x000000014323BEB0

// FreeType PS_Conv_ToInt (psconv.c)
// 0x000000014323C0F0
FT_Long sub_000000014323C0F0(FT_Byte** cursor, FT_Byte* limit)
{
    FT_Byte* p = *cursor;
    FT_Byte* curp;
    FT_Long num;

    curp = p;
    num = sub_000000014323BEB0(&p, limit, 10);

    if (p == curp)
        return 0;

    if (p < limit && *p == '#')
    {
        p++;

        curp = p;
        num = sub_000000014323BEB0(&p, limit, num);

        if (p == curp)
            return 0;
    }

    *cursor = p;

    return num;
}
