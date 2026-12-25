// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1417A5340;
struct Object_1417A5340_1;
struct Object_1417A5340_1
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
};
struct Object_1417A5340
{
    char _unk0x00[0xD8];
};

bool sub_0000000141117720(void*, void*, void*);   // 0x0000000141117720
void sub_00000001417A5840(void*, void*);   // 0x00000001417A5840
void* sub_00000001417A6CE0(void*, void*);   // 0x00000001417A6CE0
void* sub_00000001417AE0E0(void*);   // 0x00000001417AE0E0
void* sub_00000001417AE7A0(void*);   // 0x00000001417AE7A0
void* sub_00000001417AEA60(void*);   // 0x00000001417AEA60
void* sub_00000001417AF360(void*);   // 0x00000001417AF360

// 0x00000001417A5340
void* sub_00000001417A5340(Object_1417A5340_1* pArg1, void* pArg2)
{
    Object_1417A5340* pLocal1 = (Object_1417A5340*)sub_00000001417AE0E0(pArg1);
    Object_1417A5340* pLocal2 = (Object_1417A5340*)sub_00000001417AE7A0(pArg1);
    while (pLocal1 != pLocal2)
    {
        Object_1417A5340* pLocal3 = pLocal1;
        sub_00000001417A5840(&pLocal3, (void*)((long long)sub_00000001417A6CE0(pLocal1, pLocal2) / 2));
        void* pLocal4 = sub_00000001417AF360(&pArg1->n18);
        void* pLocal5 = sub_00000001417AEA60(pLocal3);
        if (sub_0000000141117720(pLocal4, pLocal5, pArg2))
        {
            pLocal1 = pLocal3;
            ++pLocal1;
        }
        else
            pLocal2 = pLocal3;
    }
    return pLocal1;
}
