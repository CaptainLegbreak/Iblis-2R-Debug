// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143423360;
struct Object_143422710;
struct Object_143422710_1;
struct Object_143422710
{
    char _unk0x00[0x28];
    void* p28;                          // 0x28
    char _unk0x30[0xA0];
    void* pD0;                          // 0xD0
};
struct Object_143422710_1
{
    int n00;                            // 0x00
};

void sub_0000000143423360(Object_143423360*, int*);   // 0x0000000143423360
char sub_0000000143425180(int);   // 0x0000000143425180
void sub_00000001434549A0(void*, void*, void*, int, void*);   // 0x00000001434549A0

// 0x0000000143422710
void sub_0000000143422710(Object_143422710* pArg1, void* pArg2, void* pArg3, Object_143422710_1* pArg4)
{
    sub_00000001434549A0(pArg2, pArg3, pArg1->p28, 157, pArg4);
    if (sub_0000000143425180(pArg4->n00) && pArg1->pD0 == pArg1->p28)
    {
        sub_0000000143423360((Object_143423360*)pArg1, (int*)pArg4);
    }
}
