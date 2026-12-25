// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143187550;
struct Object_143187550_1;
struct Object_143187550_2;
struct sub_000000014033A950_Object;
struct Object_143187550_2
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_143187550_1
{
    char _unk0x00[0x148];
    int n148;                               // 0x148
};
struct Object_143187550
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
};

void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
bool sub_0000000143186C90(void*, void*);   // 0x0000000143186C90
void* sub_0000000143186CE0(void*);   // 0x0000000143186CE0
void* sub_0000000143188BE0(void*, void*);   // 0x0000000143188BE0
void* sub_0000000143188C80(void*, void*, void*);   // 0x0000000143188C80
void* sub_0000000143188CD0(void*, void*, void*);   // 0x0000000143188CD0

// 0x0000000143187550
void sub_0000000143187550(Object_143187550* pArg1, void* pArg2)
{
    void* pLocal1;
    sub_0000000140339D20(&pLocal1, &pArg1->n00);
    if (pArg2)
    {
        void* pLocal2 = &pArg1->n08;
        void* pLocal3;
        sub_0000000143188CD0(pLocal2, &pLocal3, &pArg2);
        void* pLocal4 = &pArg1->n08;
        void* pLocal5;
        if (sub_0000000143186C90(&pLocal3, sub_0000000143188BE0(pLocal4, &pLocal5)))
        {
            Object_143187550_1* pLocal6 = (Object_143187550_1*)(&((Object_143187550_2*)sub_0000000143186CE0(&pLocal3))->n08);
            int nLocal7 = pLocal6->n148 - 1;
            pLocal6->n148 = nLocal7;
            if (nLocal7 == 0)
            {
                void* pLocal8 = &pArg1->n08;
                void* pLocal9 = pLocal3;
                void* pLocal10;
                sub_0000000143188C80(pLocal8, &pLocal10, pLocal9);
            }
        }
    }
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal1));
}
