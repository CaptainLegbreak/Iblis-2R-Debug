// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1431BCE40;
struct Object_1431BCE40_1;
struct Object_1431BCE40_2;
struct Object_1431BCE40_1
{
    void* _unk0x00[7];
};
struct Object_1431BCE40
{
    char _unk0x00[0x30];
    Object_1431BCE40_1 a30[1];
};
struct Object_1431BCE40_2
{
    void* p00;                          // 0x00
};

void* sub_00000001431BB940(void*, void*);   // 0x00000001431BB940

// 0x00000001431BCE40
void* sub_00000001431BCE40(Object_1431BCE40* pArg1, int nArg2, int nArg3)
{
    void* pLocal1 = &pArg1->a30[nArg2];
    return ((Object_1431BCE40_2*)sub_00000001431BB940(pLocal1, (void*)(long long)nArg3))->p00;
}
