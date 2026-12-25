// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142E894F0;
struct Object_142ECBDA0;
struct Object_142ECBDA0_1;
struct Object_142ECBDA0_2;
struct Object_142ECBDA0
{
    unsigned char n00;                  // 0x00
};
struct Object_142ECBDA0_1
{
    void* p00;                          // 0x00
};
struct Object_142ECBDA0_2
{
    void* _unk0x00[2];
};

void* sub_00000001413EBC80(void*);   // 0x00000001413EBC80
void sub_0000000142E894F0(Object_142E894F0*, void*);   // 0x0000000142E894F0
void* sub_0000000142EC9E30(void*, void*);   // 0x0000000142EC9E30
void sub_0000000142ECE5C0(void*, int);   // 0x0000000142ECE5C0

// 0x0000000142ECBDA0
void sub_0000000142ECBDA0(Object_142ECBDA0_1* pArg1, int nArg2, void* pArg3, Object_142ECBDA0* pArg4)
{
    sub_0000000142E894F0((Object_142E894F0*)pArg3, sub_00000001413EBC80(&pArg4->n00));
    void* pLocal1 = pArg1->p00;
    Object_142ECBDA0_2 tLocal3;
    void* pLocal2 = sub_0000000142EC9E30(pLocal1, &tLocal3);
    sub_0000000142ECE5C0(pLocal2, nArg2);
}
