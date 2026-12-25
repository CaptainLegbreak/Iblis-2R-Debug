// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1431853B0;
struct Object_1431853B0_1;
struct Object_1431853B0
{
    void* _unk0x00[2];
};
struct Object_1431853B0_1
{
    float f00;                          // 0x00
};

void* sub_00000001403EE580(void*);   // 0x00000001403EE580
void* sub_0000000143186F90(void*, float);   // 0x0000000143186F90

// 0x00000001431853B0
void* sub_00000001431853B0(void* pArg1, Object_1431853B0_1* pArg2)
{
    Object_1431853B0 tLocal1;
    return sub_00000001403EE580((void*)((long long)pArg1 ^ (long long)sub_0000000143186F90(&tLocal1, pArg2->f00)));
}
