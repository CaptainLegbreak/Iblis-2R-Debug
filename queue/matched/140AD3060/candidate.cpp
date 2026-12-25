// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140AD6BD0;
struct Object_140AD3060;
struct Object_140AD3060_1;
struct Object_140AD3060_2;
struct Object_140AD3060
{
    unsigned int n00;                   // 0x00
    int n04;                            // 0x04
    unsigned int n08;                   // 0x08
    int _unk0x0C;
    Object_140AD3060_2* p10;            // 0x10
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    int n20;                            // 0x20
    int _unk0x24;
    void* p28;                          // 0x28
    void* p30;                          // 0x30
    void* _unk0x38[1];
};
struct Object_140AD3060_1
{
    unsigned int n00;                   // 0x00
    char _unk0x04[0x34];
    void* p38;                          // 0x38
};
struct Object_140AD3060_2
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
    char _unk0x28[0xC];
    int n34;                            // 0x34
    char _unk0x38[0x24];
    int n5C;                            // 0x5C
    char _unk0x60[0x4];
    int n64;                            // 0x64
    char _unk0x68[0x60];
    unsigned char nC8;                  // 0xC8
};

int sub_000000014041DF40(int);   // 0x000000014041DF40
int sub_0000000140A35850(void*, int, int, int, int);   // 0x0000000140A35850
int PATH_TraceSegment(Object_140AD6BD0*, int, int);   // 0x0000000140AD6BD0

// 0x0000000140AD3060
int sub_0000000140AD3060(Object_140AD3060_1* pArg1)
{
    Object_140AD3060 tLocal1;
    tLocal1.p10 = (Object_140AD3060_2*)pArg1->p38;
    tLocal1.p28 = &tLocal1.p10->nC8;
    tLocal1.n08 = pArg1->n00;
    tLocal1.n18 = tLocal1.p10->n34;
    tLocal1.p30 = tLocal1.p10->p20;
    tLocal1.n20 = tLocal1.p10->n5C;
    tLocal1.n1C = tLocal1.p10->n64;
    tLocal1.n04 = 0;
    for (; tLocal1.n04 < tLocal1.n18; ++tLocal1.n04)
    {
        tLocal1.n00 = ((int*)tLocal1.p28)[tLocal1.n04];
        if (sub_000000014041DF40(*(unsigned short*)((char*)&tLocal1 + 0) - *(unsigned short*)((char*)&tLocal1 + 8)) <= 1 && sub_000000014041DF40(*(unsigned short*)((char*)&tLocal1 + 2) - *(unsigned short*)((char*)&tLocal1 + 10)) <= 1)
        {
            if (sub_0000000140A35850(tLocal1.p30, *(unsigned short*)((char*)&tLocal1 + 0), *(unsigned short*)((char*)&tLocal1 + 2), tLocal1.n20, tLocal1.n1C))
            {
                return 0;
            }
        }
        else
        {
            if (!PATH_TraceSegment((Object_140AD6BD0*)tLocal1.p10, tLocal1.n08, tLocal1.n00))
            {
                return 0;
            }
        }
        tLocal1.n08 = tLocal1.n00;
    }
    return 1;
}
