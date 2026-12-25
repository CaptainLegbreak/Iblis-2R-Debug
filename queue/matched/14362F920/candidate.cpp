// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14362F920;
struct Object_14362F920_1;
#pragma pack(push, 1)
struct Object_14362F920_1
{
    void* _unk0x00[1];
    int _unk0x08;
};
#pragma pack(pop)
struct Object_14362F920
{
    char _unk0x00[0xC];
};

bool sub_000000014362E040(unsigned char, void*, void*);   // 0x000000014362E040
void* sub_0000000143631320(void*);   // 0x0000000143631320

// 0x000000014362F920
void sub_000000014362F920(Object_14362F920* pArg1, Object_14362F920* pArg2, unsigned char nArg3)
{
    Object_14362F920* pLocal1 = pArg1;
    ++pLocal1;
    for (; pLocal1 != pArg2; ++pLocal1)
    {
        Object_14362F920* pLocal2 = pLocal1;
        Object_14362F920_1 tLocal3;
        tLocal3 = *(Object_14362F920_1*)sub_0000000143631320(pLocal1);
        while (pLocal2 != pArg1 && sub_000000014362E040(nArg3, &tLocal3, (char*)pLocal2 - 12))
        {
            *pLocal2 = *(Object_14362F920*)sub_0000000143631320((char*)pLocal2 - 12);
            --pLocal2;
        }
        *pLocal2 = *(Object_14362F920*)sub_0000000143631320(&tLocal3);
    }
}
