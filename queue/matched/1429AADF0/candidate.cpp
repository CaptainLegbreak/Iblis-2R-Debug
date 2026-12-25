// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1429AADF0;
struct Object_1429AADF0_1;
struct Object_1429AADF0_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    char _unk0x0C[0x14];
};
struct Object_1429AADF0
{
    char _unk0x00[0x118];
    void* p118;                             // 0x118
};

void* sub_000000014298EB80();   // 0x000000014298EB80
void* sub_0000000143B64198(void*);   // 0x0000000143B64198
void sub_0000000143B6419E(void*, void*);   // 0x0000000143B6419E
void sub_0000000143B641A4(void*, void*);   // 0x0000000143B641A4

// 0x00000001429AADF0
void sub_00000001429AADF0(int nArg1, int nArg2)
{
    Object_1429AADF0* pLocal1 = (Object_1429AADF0*)sub_000000014298EB80();
    void* pLocal2 = pLocal1->p118;
    if (pLocal2)
    {
        void* pLocal3 = sub_0000000143B64198(pLocal2);
        if (pLocal3)
        {
            Object_1429AADF0_1 tLocal4;
            tLocal4.n04 = nArg1;
            tLocal4.n08 = nArg2;
            tLocal4.n00 = 32;
            sub_0000000143B641A4(pLocal3, &tLocal4);
            sub_0000000143B6419E(pLocal2, pLocal3);
        }
    }
}
