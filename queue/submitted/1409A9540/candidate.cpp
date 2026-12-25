// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140335480;
struct Object_143777E80;
struct Object_1409A9540;
struct Object_1409A9540_1;
struct Object_1409A9540_2;
struct Object_1409A9540
{
    void* _unk0x00[4];
};
struct Object_1409A9540_1
{
    long long _unk0x00[512];
};
struct Object_1409A9540_2
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};

void* sub_0000000140335480(Object_140335480*, void*, void*, void*);   // 0x0000000140335480
void* sub_00000001409A9460(Object_143777E80*, void*, void*, void*, void*, void*, void*);   // 0x00000001409A9460
bool sub_0000000143780BC0(void*, void*);   // 0x0000000143780BC0

// 0x00000001409A9540
void sub_00000001409A9540(Object_1409A9540_2* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6, void* pArg7)
{
    Object_1409A9540_1 tLocal3;
    Object_1409A9540 tLocal2;
    void* pLocal1 = sub_0000000140335480((Object_140335480*)(&tLocal2), &tLocal3, (void*)4096, pArg1->p10);
    void* pLocal4 = sub_00000001409A9460((Object_143777E80*)pLocal1, pArg2, pArg3, pArg4, pArg5, pArg6, pArg7);
    sub_0000000143780BC0(pArg1, &pLocal4);
}
