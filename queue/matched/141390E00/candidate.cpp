// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141390E00;
struct Object_141390E00_1;
struct PointOfInterest;
struct Object_141390E00_1
{
    void* _unk0x00[2];
};
struct Object_141390E00
{
    char _unk0x00[0x8];
    PointOfInterest* p08;                   // 0x08
};
struct PointOfInterest
{
    void UpdatePointsOfInterest(void*, void*);   // 0x00000001414371F0
};

long long sub_000000014040F3F0(char*);   // 0x000000014040F3F0
void sub_0000000140679190(void*);   // 0x0000000140679190
void* sub_000000014107FCD0();   // 0x000000014107FCD0
void* sub_000000014113DD30(void*, void*, void*, unsigned char, unsigned char);   // 0x000000014113DD30
bool sub_0000000141443B20(void*);   // 0x0000000141443B20
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000141390E00
void sub_0000000141390E00(void* pArg1, int nArg2, void* pArg3, void* pArg4, Object_141390E00* pArg5)
{
    if (sub_0000000141443B20(pArg4))
    {
        PointOfInterest* pLocal1 = pArg5->p08;
        void* pLocal2 = (void*)sub_000000014040F3F0((char*)sub_000000014107FCD0());
        Object_141390E00_1 tLocal3;
        sub_000000014113DD30(pLocal2, &tLocal3, pLocal1, 1, 0);
        pLocal1->UpdatePointsOfInterest(&tLocal3, pArg3);
        sub_0000000140679190(&tLocal3);
    }
}
