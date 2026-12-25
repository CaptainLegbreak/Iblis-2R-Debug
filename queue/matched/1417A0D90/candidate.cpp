// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1417A0D90;
struct Object_1417A0D90_1;
struct Object_1417A0D90_1
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
};
struct Object_1417A0D90
{
    unsigned char n00;                      // 0x00
};

void* sub_00000001406806C0(void*);   // 0x00000001406806C0
void* sub_0000000140689B60(void*);   // 0x0000000140689B60
void* sub_000000014068AEE0(void*);   // 0x000000014068AEE0
void* sub_00000001406E85E0(void*);   // 0x00000001406E85E0
void* sub_00000001413EBC20(void*);   // 0x00000001413EBC20
void* sub_00000001417750B0(void*, int);   // 0x00000001417750B0
void* sub_00000001417A7500(void*);   // 0x00000001417A7500

// 0x00000001417A0D90
void sub_00000001417A0D90(void* pArg1, void* pArg2)
{
    void* pLocal1 = sub_00000001406806C0(pArg2);
    int* pLocal2 = (int*)sub_0000000140689B60(pLocal1);
    for (int* pLocal3 = (int*)sub_000000014068AEE0(pLocal1); pLocal2 != pLocal3; ++pLocal2)
    {
        int nLocal4 = *pLocal2;
        void* pLocal5 = sub_00000001406E85E0(pArg2);
        Object_1417A0D90* pLocal6 = (Object_1417A0D90*)sub_00000001417750B0(pLocal5, nLocal4);
        if (pLocal6)
        {
            Object_1417A0D90_1* pLocal7 = (Object_1417A0D90_1*)sub_00000001417A7500(pArg1);
            pLocal7->n00 = nLocal4;
            void* pLocal8 = sub_00000001413EBC20(&pLocal6->n00);
            if (pLocal8)
                sub_00000001417A0D90(&pLocal7->n08, pLocal8);
        }
    }
}
