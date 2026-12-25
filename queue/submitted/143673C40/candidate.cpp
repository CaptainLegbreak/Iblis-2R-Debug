// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Link_140B19870;
struct List_140B19870;
struct Object_1436724A0_1;
struct Object_143673C40;
struct Object_143673C40_1;
struct Object_143673C40_2;
struct Object_143673C40
{
    char _unk0x00[0x40];
    void* p40;                          // 0x40
};
struct Object_143673C40_1
{
    void* p00;                          // 0x00
};
struct Object_143673C40_2
{
    char _unk0x00[0x127E];
    unsigned char n127E;                // 0x127E
};

void sub_00000001436724A0(Object_1436724A0_1*, long long, int);   // 0x00000001436724A0
void sub_0000000143673D40(void*, int);   // 0x0000000143673D40
void sub_00000001436A8920(List_140B19870*, Link_140B19870*, void*);   // 0x00000001436A8920

// 0x0000000143673C40
void sub_0000000143673C40(Object_143673C40* pArg1)
{
    Object_143673C40_1* pLocal1 = (Object_143673C40_1*)pArg1->p40;
    if (pLocal1)
    {
        Object_143673C40_2* pLocal2 = (Object_143673C40_2*)pLocal1->p00;
        do
        {
        } while (false);
        sub_0000000143673D40(pLocal2, 2);
        sub_00000001436A8920((List_140B19870*)(&pArg1->p40), (Link_140B19870*)pLocal1, 0);
        sub_00000001436724A0((Object_1436724A0_1*)pLocal2, 0, 8);
        pLocal2->n127E = 1;
    }
}
