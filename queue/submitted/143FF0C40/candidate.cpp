// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143FF0C40;
struct Object_143FF0C40_1;
struct Object_143FF0C40_2;
struct Object_143FF0C40_3;
struct Object_143FF0C40
{
    char _unk0x00[0x50];
    void* p50;                          // 0x50
};
struct Object_143FF0C40_1
{
    Object_143FF0C40* p00;              // 0x00
};
struct Object_143FF0C40_2
{
    char _unk0x00[0x50];
    void* p50;                          // 0x50
};
struct Object_143FF0C40_3
{
    Object_143FF0C40_2* p00;            // 0x00
};

void* sub_00000001406994F0(void*, void*);   // 0x00000001406994F0

// 0x0000000143FF0C40
void sub_0000000143FF0C40(void* pArg1)
{
    Object_143FF0C40_1* pLocal1 = (Object_143FF0C40_1*)sub_00000001406994F0(pArg1, (void*)"HostServerLecture");
    if (pLocal1)
    {
        void* pLocal2 = pLocal1->p00->p50;
        ((void (*)(void*, int))pLocal2)(pLocal1, 0);
    }
    Object_143FF0C40_3* pLocal3 = (Object_143FF0C40_3*)sub_00000001406994F0(pArg1, (void*)"JoinServerLecture");
    if (pLocal3)
    {
        void* pLocal4 = pLocal3->p00->p50;
        ((void (*)(void*, int))pLocal4)(pLocal3, 0);
    }
}
