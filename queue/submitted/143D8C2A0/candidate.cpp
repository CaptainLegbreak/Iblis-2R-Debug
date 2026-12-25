// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140384120_1;
struct Object_143D24C00_2;
struct Object_14498DCB0;
struct Object_143D8C2A0;
struct Object_143D8C2A0_1;
struct Object_143D8C2A0_2;
struct Object_143D8C2A0
{
    Object_143D8C2A0_1* p00;            // 0x00
};
struct Object_143D8C2A0_1
{
    char _unk0x00[0xF0];
    unsigned char nF0;                  // 0xF0
};
struct Object_143D8C2A0_2
{
    void* _unk0x00[3];
};

struct sub_00000001403C03E0_Pair
{
    void* Make(void*);   // 0x00000001403C03E0
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};
bool sub_0000000143D1C8C0(Object_143D24C00_2*, Object_140384120_1*, void*);   // 0x0000000143D1C8C0
void* sub_0000000143D91F90(void*);   // 0x0000000143D91F90
bool sub_000000014498DCB0(Object_14498DCB0*, void*);   // 0x000000014498DCB0

// 0x0000000143D8C2A0
bool sub_0000000143D8C2A0(Object_143D8C2A0* pArg1, void* pArg2, void* pArg3)
{
    unsigned char nLocal1 = 0;
    if (pArg1->p00)
    {
        void* pLocal2 = &pArg1->p00->nF0;
        Object_143D8C2A0_2 tLocal3;
        ((sub_00000001403C03E0_Pair*)pArg2)->Make(&tLocal3);
        if (sub_0000000143D1C8C0((Object_143D24C00_2*)pLocal2, (Object_140384120_1*)(&tLocal3), pArg3))
        {
            void* pLocal4 = sub_0000000143D91F90(pArg1->p00);
            if (sub_000000014498DCB0((Object_14498DCB0*)pLocal4, pArg3))
            {
                nLocal1 = 1;
            }
        }
    }
    return *(bool*)&nLocal1;
}
