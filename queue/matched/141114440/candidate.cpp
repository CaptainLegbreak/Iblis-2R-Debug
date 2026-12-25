// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141114440;
struct Object_141114440_1;
struct Object_141114440_2;
struct Object_141114440_3;
struct Object_141114440_4;
struct Object_141114440_5;
struct Object_141114440_6;
struct Object_141114440_7;
struct Object_141114440_8;
struct Object_141114440_9;
struct Object_141114440_9
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_141114440_8
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_141114440_7
{
    char _unk0x00[0x8];
    Object_141114440_6* p08;                // 0x08
};
struct Object_141114440_6
{
    char _unk0x00[0x90];
    unsigned char n90;                      // 0x90
};
struct Object_141114440_5
{
    char _unk0x00[0x48];
    Object_141114440_7* p48;                // 0x48
    char _unk0x50[0x2C];
    int n7C;                                // 0x7C
    char _unk0x80[0x18];
    void* p98;                              // 0x98
};
struct Object_141114440_4
{
    char _unk0x00[0x8];
    Object_141114440_5* p08;                // 0x08
};
struct Object_141114440_3
{
    Object_141114440_2* p00;                // 0x00
    void* p08;                              // 0x08
};
struct Object_141114440_2
{
    char _unk0x00[0x290];
    unsigned char n290;                     // 0x290
    char _unk0x291[0x1F];
    unsigned char n2B0;                     // 0x2B0
};
struct Object_141114440_1
{
    char _unk0x00[0x18];
    Object_141114440* p18;                  // 0x18
};
struct Object_141114440
{
    char _unk0x00[0x1C0];
    unsigned char n1C0;                     // 0x1C0
};

extern char g_0000000145C6B138[];   // 0x0000000145C6B138
bool sub_000000014066A6C0(void*, void*);   // 0x000000014066A6C0
void* sub_000000014106B420(void*);   // 0x000000014106B420
bool sub_00000001410EF0B0(void*, int);   // 0x00000001410EF0B0
void* sub_00000001410F06A0(void*, void*, void*);   // 0x00000001410F06A0
int sub_0000000141119D70(char*);   // 0x0000000141119D70
void* sub_00000001411285D0(void*);   // 0x00000001411285D0
void* sub_00000001411286C0(void*);   // 0x00000001411286C0
void* sub_0000000141128720(void*);   // 0x0000000141128720
void* sub_00000001411297C0(void*, void*);   // 0x00000001411297C0
void* sub_00000001411299D0(void*, void*);   // 0x00000001411299D0
void* sub_0000000141129AB0(void*, void*);   // 0x0000000141129AB0
bool sub_0000000141133560(void*, int);   // 0x0000000141133560

// 0x0000000141114440
void* sub_0000000141114440(Object_141114440_3* pArg1, void* pArg2, Object_141114440_1* pArg3)
{
    Object_141114440* pLocal1 = pArg3->p18;
    bool bLocal2 = false;
    void* pLocal3 = &pArg1->p00->n2B0;
    Object_141114440_4* pLocal4 = (Object_141114440_4*)sub_0000000141129AB0(pLocal3, &pLocal1->n1C0);
    if ((void*)pLocal4 != (void*)sub_0000000141128720(&pArg1->p00->n2B0))
    {
        if (pLocal4->p08->n7C != 2)
            bLocal2 = true;
        else
        {
            void* pLocal5 = pLocal4->p08->p98;
            Object_141114440_6* pLocal6 = pLocal4->p08->p48->p08;
            void* pLocal7 = &pArg1->p00->n290;
            Object_141114440_8* pLocal8 = (Object_141114440_8*)sub_00000001411297C0(pLocal7, &pLocal5);
            if ((void*)pLocal8 != (void*)sub_00000001411285D0(&pArg1->p00->n290))
            {
                void* pLocal9 = &pLocal8->n08;
                Object_141114440_9* pLocal10 = (Object_141114440_9*)sub_00000001411299D0(pLocal9, &pLocal6->n90);
                if ((void*)pLocal10 != (void*)sub_00000001411286C0(pLocal9))
                {
                    void* pLocal11 = &pLocal10->n10;
                    int nLocal12 = sub_0000000141119D70((char*)sub_000000014106B420(pLocal11));
                    if (sub_000000014066A6C0(&nLocal12, g_0000000145C6B138))
                    {
                        void* pLocal13;
                        if (!(pLocal13 = pArg1->p08, sub_0000000141133560(pLocal13, nLocal12)))
                            bLocal2 = true;
                        else
                        {
                            void* pLocal14 = pArg1->p08;
                            bLocal2 = !sub_00000001410EF0B0(pLocal14, nLocal12);
                        }
                    }
                }
            }
        }
    }
    sub_00000001410F06A0(pArg2, &pLocal1, &bLocal2);
    return pArg2;
}
