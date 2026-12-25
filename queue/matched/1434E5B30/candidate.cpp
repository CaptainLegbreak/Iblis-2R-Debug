// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1434D6AF0;
struct Object_1434E5B30;
// given back by value
struct Result_1434E5B30_1419B3860
{
    Result_1434E5B30_1419B3860(int);
    void* a00;
};
struct Object_1434E5B30
{
    unsigned char n00;                  // 0x00
};

Result_1434E5B30_1419B3860 sub_00000001419B3860(void*);   // 0x00000001419B3860
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_00000001434D4DA0(void*, void*, void*);   // 0x00000001434D4DA0
void* sub_00000001434D6AF0(Object_1434D6AF0*, void*, void**);   // 0x00000001434D6AF0

// one object in the frame
struct Group_1434E5B30_1
{
    void* pLocal1;
    void* pLocal3;
};

// 0x00000001434E5B30
void* sub_00000001434E5B30(void* pArg1, void* pArg2, void* pArg3)
{
    Group_1434E5B30_1 tGroup1;

    sub_00000001434D6AF0((Object_1434D6AF0*)pArg1, &tGroup1.pLocal1, (void**)pArg3);
    sub_00000001434D4DA0(pArg2, (void*)&(const Result_1434E5B30_1419B3860&)sub_00000001419B3860(tGroup1.pLocal1), &((Object_1434E5B30*)(void*)&(const Result_1434E5B30_1419B3860&)sub_00000001419B3860(tGroup1.pLocal3))->n00);
    return pArg2;
}
