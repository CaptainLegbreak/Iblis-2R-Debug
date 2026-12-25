// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140F6BB20_1;
struct Object_143CE7DD0;
struct Object_143CE7DD0_1;
struct Object_143CE7DD0_2;
struct Object_143CE7DD0_3;
struct Object_143CE7DD0_4;
struct Object_143CE7DD0_5;
struct Object_143D02B60_Arg3;
struct String_140BBDA90;
struct Object_143D02B60_Arg3
{
    char _unk0x00[0x18];
};
struct Object_143CE7DD0_5
{
    void* _unk0x00[3];
};
struct Object_143CE7DD0_4
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_143CE7DD0_3
{
    void* _unk0x00[3];
};
struct Object_143CE7DD0_2
{
    void* _unk0x00[3];
};
struct Object_143CE7DD0_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x537];
};
struct Object_143CE7DD0
{
    char _unk0x00[0x500];
    unsigned char n500;                     // 0x500
    char _unk0x501[0xA820];
    unsigned char nAD21;                    // 0xAD21
    char _unk0xAD22[0x156];
    unsigned char nAE78;                    // 0xAE78
};

void AssignFirst(String_140BBDA90*, String_140BBDA90 const*);   // 0x000000014040E400
void* sub_0000000140F6B800(void*);   // 0x0000000140F6B800
void* sub_0000000140F6BB20(Object_140F6BB20_1*);   // 0x0000000140F6BB20
bool sub_0000000143CE8110(void*, void*, unsigned char, unsigned short);   // 0x0000000143CE8110
bool sub_0000000143CF7580(void*, void*);   // 0x0000000143CF7580
void* sub_0000000143CF79A0(void*);   // 0x0000000143CF79A0
bool sub_0000000143D02270(void*);   // 0x0000000143D02270
void* sub_0000000143D023D0(void*, void*);   // 0x0000000143D023D0
void* sub_0000000143D02B60(void*, void*, Object_143D02B60_Arg3);   // 0x0000000143D02B60
void* sub_0000000143D032E0(void*, void*, void*);   // 0x0000000143D032E0

// 0x0000000143CE7DD0
bool sub_0000000143CE7DD0(Object_143CE7DD0* pArg1)
{
    bool bLocal1 = false;
    if (!sub_0000000143D02270(&pArg1->nAE78))
    {
        Object_140F6BB20_1* pLocal2 = (Object_140F6BB20_1*)(&pArg1->n500);
        Object_143CE7DD0_1* pLocal3 = (Object_143CE7DD0_1*)sub_0000000140F6B800(pLocal2);
        for (Object_143CE7DD0_1* pLocal4 = (Object_143CE7DD0_1*)sub_0000000140F6BB20(pLocal2); pLocal3 != pLocal4; ++pLocal3)
        {
            Object_143CE7DD0_1* pLocal5 = pLocal3;
            void* pLocal6 = &pArg1->nAE78;
            Object_143CE7DD0_2 tLocal7;
            sub_0000000143D032E0(pLocal6, &tLocal7, &pLocal5->n00);
            void* pLocal8 = &pArg1->nAE78;
            Object_143CE7DD0_3 tLocal9;
            if (sub_0000000143CF7580(&tLocal7, sub_0000000143D023D0(pLocal8, &tLocal9)) && sub_0000000143CE8110(pArg1, pLocal5, 0, 128))
            {
                AssignFirst((String_140BBDA90*)(&pLocal5->n08), (String_140BBDA90 const*)(&((Object_143CE7DD0_4*)sub_0000000143CF79A0(&tLocal7))->n08));
                void* pLocal10 = &pArg1->nAE78;
                Object_143CE7DD0_2 tLocal11;
                tLocal11 = tLocal7;
                Object_143CE7DD0_5 tLocal12;
                sub_0000000143D02B60(pLocal10, &tLocal12, *(Object_143D02B60_Arg3*)(&tLocal11));
                pArg1->nAD21 = 1;
                bLocal1 = true;
            }
        }
    }
    return bLocal1;
}
