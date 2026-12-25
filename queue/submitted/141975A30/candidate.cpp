// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141975A30;
struct Object_141975A30
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x7];
    unsigned char n18;                      // 0x18
};

void* sub_00000001416F9940(void*, void*);   // 0x00000001416F9940
void sub_00000001416FA180(void*);   // 0x00000001416FA180
void* sub_00000001419791E0(void*, void*);   // 0x00000001419791E0
bool sub_0000000141979410(void*);   // 0x0000000141979410

// 0x0000000141975A30
bool sub_0000000141975A30(Object_141975A30* pArg1)
{
    void* pLocal1;
    sub_00000001416F9940(&pLocal1, &pArg1->n10);
    for (int nLocal2 = 2; nLocal2 >= 0; --nLocal2)
    {
        void* pLocal3;
        void* pLocal4;
        if (!(pLocal3 = (pLocal4 = &pArg1->n18, sub_00000001419791E0(pLocal4, (void*)(long long)nLocal2)), sub_0000000141979410(pLocal3)))
        {
            bool bLocal5 = true;
            sub_00000001416FA180(&pLocal1);
            return bLocal5;
        }
    }
    bool bLocal6 = false;
    sub_00000001416FA180(&pLocal1);
    return bLocal6;
}
