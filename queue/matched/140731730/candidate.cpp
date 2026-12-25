// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1407210D0;
struct Object_140731730;
struct Object_140731730_1;
struct Object_140731730_2;
struct Object_140731730
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    void* _unk0x10[1];
};
struct Object_140731730_1
{
    short n00;                          // 0x00
};
struct Object_140731730_2
{
    Object_140731730_1* p00;            // 0x00
};

void* sub_00000001407210D0(Object_1407210D0*);   // 0x00000001407210D0
void sub_0000000140721CC0(void*, void*);   // 0x0000000140721CC0
void* sub_0000000140721DF0(void*);   // 0x0000000140721DF0
void* sub_0000000140A2E750();   // 0x0000000140A2E750

// 0x0000000140731730
void sub_0000000140731730(void* pArg1, Object_140731730_2* pArg2)
{
    Object_140731730 tLocal1;
    sub_00000001407210D0((Object_1407210D0*)(&tLocal1));
    tLocal1.p00 = pArg1;
    tLocal1.n08 = pArg2->p00->n00;
    tLocal1.n0C = 3;
    void* pLocal2 = sub_0000000140721DF0(sub_0000000140A2E750());
    sub_0000000140721CC0(pLocal2, &tLocal1);
}
