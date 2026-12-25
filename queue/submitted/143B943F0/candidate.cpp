// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143BA9BF0;
struct Object_143BA9BF0_1;
struct Object_143BA9BF0_3;
struct Object_143BA9BF0_4;
struct Object_143B943F0;
struct Object_143B943F0
{
    void* p00;                          // 0x00
    void* _unk0x08[5];
};

int sub_0000000143BA9BF0(Object_143BA9BF0*, Object_143BA9BF0_1*, Object_143BA9BF0_3*, Object_143BA9BF0_4*);   // 0x0000000143BA9BF0

// 0x0000000143B943F0
int sub_0000000143B943F0(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_143B943F0 tLocal1;
    tLocal1.p00 = pArg1;
    return sub_0000000143BA9BF0((Object_143BA9BF0*)(&tLocal1), (Object_143BA9BF0_1*)pArg2, (Object_143BA9BF0_3*)pArg3, (Object_143BA9BF0_4*)pArg4);
}
