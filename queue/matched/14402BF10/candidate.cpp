// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1406A3D40;
struct Object_14402BF10;
struct Object_14402BF10_1;
struct Object_14402BF10
{
    char _unk0x00[0x2A8];
    void* p2A8;                         // 0x2A8
};
struct Object_14402BF10_1
{
    Object_14402BF10* p00;              // 0x00
};

bool sub_00000001406A3D40(Object_1406A3D40*);   // 0x00000001406A3D40
void sub_000000014158F900();   // 0x000000014158F900
void sub_000000014402A860(void*);   // 0x000000014402A860

// 0x000000014402BF10
void sub_000000014402BF10(Object_14402BF10_1* pArg1)
{
    if (!sub_00000001406A3D40((Object_1406A3D40*)pArg1->p00->p2A8))
    {
        sub_000000014402A860(pArg1->p00);
        sub_000000014158F900();
    }
}
