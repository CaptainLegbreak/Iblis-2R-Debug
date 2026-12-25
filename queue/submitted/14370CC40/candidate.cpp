// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14370CC40;
struct Object_14370CC40_1;
struct sub_000000014033A950_Object;
struct Object_14370CC40_1
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x7];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x7];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x8001B];
    unsigned char n80044;                   // 0x80044
};
struct Object_14370CC40
{
    char _unk0x00[0x101F90];
    unsigned char n101F90;                  // 0x101F90
};
struct sub_000000014033A950_Object
{
    void* _unk0x00[2];
};

void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void sub_00000001403D13F0(void*);   // 0x00000001403D13F0
void sub_00000001434FFBF0(void*);   // 0x00000001434FFBF0
void* sub_0000000143711890(void*);   // 0x0000000143711890
void* sub_0000000143711980(void*);   // 0x0000000143711980
void* sub_0000000143711A70(void*);   // 0x0000000143711A70

// 0x000000014370CC40
int sub_000000014370CC40(Object_14370CC40* pArg1, Object_14370CC40_1* pArg2)
{
    while (pArg1->n101F90)
    {
        sub_00000001434FFBF0(&pArg2->n20);
        while (sub_0000000143711A70(&pArg2->n28))
        {
            sub_000000014033A950_Object tLocal1;
            sub_0000000140339D20(&tLocal1, &pArg2->n18);
            void* pLocal2 = sub_0000000143711890(&pArg2->n28);
            if (0)
                sub_00000001403D13F0(&pLocal2);
            for (unsigned int nLocal3 = 0; nLocal3 < pArg2->n80044 * 256; ++nLocal3)
            {
                sub_0000000143711980(&pArg2->n28);
            }
            sub_000000014033A950(&tLocal1);
        }
    }
    return 0;
}
