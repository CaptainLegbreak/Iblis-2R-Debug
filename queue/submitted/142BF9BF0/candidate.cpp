// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142BF9BF0;
struct Object_142CA1800;
struct Object_142CA1800_1;
#pragma pack(push, 1)
struct Object_142BF9BF0
{
    void* _unk0x00[2];
    int _unk0x10;
};
#pragma pack(pop)
struct Object_142CA1800
{
    char _unk0x00[0x14];
};

bool sub_0000000142BE8870(unsigned char, void*, void*);   // 0x0000000142BE8870
void* sub_0000000142C0ECA0(void*);   // 0x0000000142C0ECA0
void* sub_0000000142CA1800(Object_142CA1800*, Object_142CA1800_1*);   // 0x0000000142CA1800

// 0x0000000142BF9BF0
void sub_0000000142BF9BF0(Object_142CA1800* pArg1, Object_142CA1800* pArg2, unsigned char nArg3)
{
    Object_142CA1800* pLocal1 = pArg1;
    ++pLocal1;
    for (; pLocal1 != pArg2; ++pLocal1)
    {
        Object_142CA1800* pLocal2 = pLocal1;
        Object_142BF9BF0 tLocal3;
        tLocal3 = *(Object_142BF9BF0*)sub_0000000142C0ECA0(pLocal1);
        while (pLocal2 != pArg1 && sub_0000000142BE8870(nArg3, &tLocal3, (char*)pLocal2 - 20))
        {
            sub_0000000142CA1800(pLocal2, (Object_142CA1800_1*)sub_0000000142C0ECA0((char*)pLocal2 - 20));
            --pLocal2;
        }
        sub_0000000142CA1800(pLocal2, (Object_142CA1800_1*)sub_0000000142C0ECA0(&tLocal3));
    }
}
