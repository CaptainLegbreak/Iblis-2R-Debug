// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141975800;
struct Object_141975800_1;
struct Object_141975800_2;
struct Object_141975800_3;
struct Object_141975800_3
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};
struct Object_141975800_2
{
    void* _unk0x00[2];
};
struct Object_141975800_1
{
    char _unk0x00[0x2B];
    unsigned char n2B;                      // 0x2B
};
struct Object_141975800
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x7];
    unsigned char n18;                      // 0x18
};

bool sub_0000000140357710(unsigned char);   // 0x0000000140357710
int sub_0000000140357720(unsigned char, unsigned char);   // 0x0000000140357720
void sub_00000001414C3BA0(void*);   // 0x00000001414C3BA0
void* sub_00000001416F9940(void*, void*);   // 0x00000001416F9940
void sub_00000001416FA180(void*);   // 0x00000001416FA180
void* sub_00000001416FDC60(void*, void*);   // 0x00000001416FDC60
void* sub_00000001416FDDE0(void*, void*);   // 0x00000001416FDDE0
void* sub_0000000141976960(void*);   // 0x0000000141976960
bool sub_00000001419778F0(void*, void*);   // 0x00000001419778F0
void* sub_0000000141977980(void**);   // 0x0000000141977980
void* sub_00000001419779C0(void*);   // 0x00000001419779C0
void* sub_00000001419779F0(void*);   // 0x00000001419779F0
void* sub_0000000141977AD0(void*);   // 0x0000000141977AD0
unsigned short sub_0000000141977B70(void*);   // 0x0000000141977B70
void* sub_00000001419791E0(void*, void*);   // 0x00000001419791E0
void* sub_0000000141979270(void*, void*);   // 0x0000000141979270
void* sub_0000000141979470(void*, void*);   // 0x0000000141979470
void* sub_00000001419794F0(void*, void*);   // 0x00000001419794F0

// 0x0000000141975800
bool sub_0000000141975800(Object_141975800* pArg1, void* pArg2, int nArg3, unsigned char nArg4)
{
    void* pLocal1;
    sub_00000001416F9940(&pLocal1, &pArg1->n10);
    for (int nLocal2 = 2; nLocal2 >= nArg3; --nLocal2)
    {
        void* pLocal3 = &pArg1->n18;
        void* pLocal4 = sub_00000001419791E0(pLocal3, (void*)(long long)nLocal2);
        void* pLocal5;
        sub_0000000141979270(pLocal4, &pLocal5);
        void* pLocal6;
        for (; sub_00000001419778F0(&pLocal5, sub_0000000141979470(pLocal4, &pLocal6)); sub_0000000141977AD0(&pLocal5))
        {
            if (sub_0000000140357710(sub_0000000140357720(((Object_141975800_1*)sub_0000000141977980(&pLocal5))->n2B, nArg4)))
            {
                void* pLocal7;
                sub_00000001416FDC60(&pLocal7, sub_0000000141976960(sub_00000001419779C0(&pLocal5)));
                sub_00000001416FDDE0(pArg2, &pLocal7);
                sub_00000001414C3BA0(&pLocal7);
                void* pLocal8 = pLocal5;
                Object_141975800_2 tLocal9;
                sub_00000001419794F0(&tLocal9, pLocal8);
                sub_0000000141977B70(&((Object_141975800_3*)sub_00000001419779F0(pArg2))->n28);
                bool bLocal10 = true;
                sub_00000001416FA180(&pLocal1);
                return bLocal10;
            }
        }
    }
    bool bLocal11 = false;
    sub_00000001416FA180(&pLocal1);
    return bLocal11;
}
