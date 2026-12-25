// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14373B190;
struct Object_14373B190_1;
struct Object_14373B380;
struct Object_14373B380_1;
struct Object_14373B5C0;
struct Object_143737860;
struct Object_143737860_1;
struct Object_143737860
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    unsigned char n09;                  // 0x09
    char _unk0x0A[0x36];
    unsigned char n40;                  // 0x40
    char _unk0x41[0x1F];
    unsigned char n60;                  // 0x60
    char _unk0x61[0x1F];
    unsigned char n80;                  // 0x80
    char _unk0x81[0x27];
    unsigned char nA8;                  // 0xA8
    char _unk0xA9[0x5F];
    void* p108;                         // 0x108
};
struct Object_143737860_1
{
    unsigned char n00;                  // 0x00
};
struct Interface_143737860
{
    virtual void vf0();
    virtual void vf1();
    virtual bool vf2();
    virtual void vf3();
    virtual void vf4();
};

void sub_000000014372F980(void*);   // 0x000000014372F980
void sub_000000014372F9B0(void*);   // 0x000000014372F9B0
void sub_000000014372FBB0(unsigned char);   // 0x000000014372FBB0
void sub_0000000143736A70(void*);   // 0x0000000143736A70
void sub_000000014373B260(Object_14373B190_1*, Object_14373B190*, void*, unsigned char);   // 0x000000014373B260
void sub_000000014373B380(Object_14373B380*, Object_14373B380_1*, void*, unsigned char);   // 0x000000014373B380
void sub_000000014373B5A0(void*);   // 0x000000014373B5A0
void sub_000000014373B5C0(Object_14373B5C0*);   // 0x000000014373B5C0

// 0x0000000143737860
int sub_0000000143737860(void* pArg1)
{
    Object_143737860* pLocal1 = (Object_143737860*)pArg1;
    sub_000000014372F980(&pLocal1->n80);
    while (!pLocal1->n08)
    {
        sub_000000014372FBB0(!pLocal1->n09 ? true : false);
        sub_000000014372F9B0(&pLocal1->n80);
        unsigned char nLocal2 = (unsigned char)((Interface_143737860*)pLocal1->p108)->vf2();
        sub_000000014372F980(&pLocal1->n80);
        if (!nLocal2)
        {
            continue;
        }
        if (pLocal1->n08)
        {
            break;
        }
        pLocal1->n09 = 1;
        sub_000000014373B5C0((Object_14373B5C0*)(&pLocal1->n60));
        sub_000000014372F9B0(&pLocal1->n80);
        sub_0000000143736A70(pLocal1);
        sub_000000014372FBB0(!pLocal1->n09 ? true : false);
        sub_000000014372F980(&pLocal1->n80);
        sub_000000014373B260((Object_14373B190_1*)(&((Object_143737860_1*)(&pLocal1->n60))->n00), (Object_14373B190*)(&pLocal1->nA8), &pLocal1->n80, 1);
        sub_000000014373B5A0(&pLocal1->n60);
        sub_000000014373B380((Object_14373B380*)(&pLocal1->n60), 0, &pLocal1->n80, 1);
        ((Interface_143737860*)pLocal1->p108)->vf4();
    }
    sub_000000014373B380((Object_14373B380*)(&pLocal1->n40), 0, &pLocal1->n80, 1);
    sub_000000014372F9B0(&pLocal1->n80);
    return 0;
}
