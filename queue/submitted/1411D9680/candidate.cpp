// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1411D9680;
struct Object_1411D9680_1;
struct Object_1411D9680_1
{
    void* _unk0x00[16];
};
struct Object_1411D9680
{
    char _unk0x00[0x80];
};

bool sub_00000001411C2160(unsigned char, void*, void*);   // 0x00000001411C2160
void* sub_000000014121AF80(void*);   // 0x000000014121AF80

// 0x00000001411D9680
void sub_00000001411D9680(Object_1411D9680* pArg1, Object_1411D9680* pArg2, unsigned char nArg3)
{
    Object_1411D9680* pLocal1 = pArg1;
    ++pLocal1;
    for (; pLocal1 != pArg2; ++pLocal1)
    {
        Object_1411D9680* pLocal2 = pLocal1;
        Object_1411D9680_1 tLocal3;
        tLocal3 = *(Object_1411D9680_1*)sub_000000014121AF80(pLocal1);
        while (pLocal2 != pArg1 && sub_00000001411C2160(nArg3, &tLocal3, (char*)pLocal2 - 128))
        {
            *pLocal2 = *(Object_1411D9680*)sub_000000014121AF80((char*)pLocal2 - 128);
            --pLocal2;
        }
        *pLocal2 = *(Object_1411D9680*)sub_000000014121AF80(&tLocal3);
    }
}
