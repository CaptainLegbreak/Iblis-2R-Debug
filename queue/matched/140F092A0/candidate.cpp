// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140F08C00;
struct Object_140F08C00_1;
struct Object_140F092A0;
struct Object_140F092A0_1;
struct Object_140F092A0_1
{
    void* _unk0x00[5];
};
struct Object_140F092A0
{
    char _unk0x00[0x28];
};

unsigned char sub_0000000140F08C00(unsigned char, Object_140F08C00_1*, Object_140F08C00*);   // 0x0000000140F08C00
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000140F0A850(void*);   // 0x0000000140F0A850

// 0x0000000140F092A0
void sub_0000000140F092A0(Object_140F092A0* pArg1, Object_140F092A0* pArg2, unsigned char nArg3)
{
    Object_140F092A0* pLocal1 = pArg1;
    ++pLocal1;
    for (; pLocal1 != pArg2; ++pLocal1)
    {
        Object_140F092A0* pLocal2 = pLocal1;
        Object_140F092A0_1 tLocal3;
        tLocal3 = *(Object_140F092A0_1*)sub_0000000140F0A850(pLocal1);
        while (pLocal2 != pArg1 && sub_0000000140F08C00(nArg3, (Object_140F08C00_1*)(&tLocal3), (Object_140F08C00*)((char*)pLocal2 - 40)))
        {
            *pLocal2 = *(Object_140F092A0*)sub_0000000140F0A850((char*)pLocal2 - 40);
            --pLocal2;
        }
        *pLocal2 = *(Object_140F092A0*)sub_0000000140F0A850(&tLocal3);
    }
}
