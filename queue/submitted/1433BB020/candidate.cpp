// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14101D360;
struct Object_1433BB020;
struct Object_1433BB020_1;
struct Object_1433BB020_1
{
    char _unk0x00[0x10];
};
struct Object_1433BB020
{
    char _unk0x00[0x400];
};

void* sub_000000014101D360(Object_14101D360*, unsigned char);   // 0x000000014101D360
void* sub_000000014327DCC0(void*, void*, unsigned char, void*, void*, void*, ...);   // 0x000000014327DCC0
int sub_00000001433BAF40(void*, int, void*, int);   // 0x00000001433BAF40

// 0x00000001433BB020
void sub_00000001433BB020(void* pArg1, int nArg2)
{
    Object_1433BB020 tLocal1;
    sub_00000001433BAF40(pArg1, nArg2, &tLocal1, 0x400);
    void* pLocal2;
    Object_14101D360* pLocal3 = (Object_14101D360*)(&pLocal2);
    Object_1433BB020_1 tLocal4;
    sub_000000014327DCC0(pArg1, &tLocal4, 2, (void*)"pmAftermathError::LogResult", *(void**)sub_000000014101D360(pLocal3, 1), &tLocal1);
}
