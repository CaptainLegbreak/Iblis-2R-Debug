// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1450495A0;
struct Object_1450495A0_1;
struct Object_1450495A0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x2F];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x2F];
    unsigned char n60;                  // 0x60
    char _unk0x61[0x27];
    unsigned char n88;                  // 0x88
    char _unk0x89[0x1F];
    unsigned char nA8;                  // 0xA8
};
struct Object_1450495A0_1
{
    void* p00;                          // 0x00
};

struct Element_140889CB0
{
    ~Element_140889CB0();   // 0x0000000140886B70
    void* _unk0x00[1];
};
void* sub_0000000140887BF0(void*, int);   // 0x0000000140887BF0
void sub_0000000143980B30(void*);   // 0x0000000143980B30
void sub_0000000145049420(void*);   // 0x0000000145049420
void sub_00000001450494A0(void*);   // 0x00000001450494A0
void* sub_0000000145049AD0(void*, void*);   // 0x0000000145049AD0
void sub_000000014504C8A0(void*);   // 0x000000014504C8A0
void sub_000000014504C930(void*);   // 0x000000014504C930
void sub_000000014504CAE0(void*);   // 0x000000014504CAE0
int sub_000000014504E580(void*);   // 0x000000014504E580

// 0x00000001450495A0
void sub_00000001450495A0(Object_1450495A0* pArg1)
{
    int nLocal1 = 0;
    for (; nLocal1 < sub_000000014504E580(&pArg1->n60); ++nLocal1)
    {
        void* pLocal2 = &pArg1->n60;
        void* pLocal3 = ((Object_1450495A0_1*)sub_0000000145049AD0(pLocal2, (void*)(long long)nLocal1))->p00;
        void* pLocal4;
        if (pLocal3)
        {
            pLocal4 = sub_0000000140887BF0(pLocal3, 1);
        }
        else
        {
            pLocal4 = 0;
        }
    }
    sub_000000014504C930(&pArg1->n60);
    sub_000000014504C8A0(&pArg1->nA8);
    sub_000000014504CAE0(pArg1);
    sub_0000000143980B30(&pArg1->nA8);
    sub_00000001450494A0(&pArg1->n88);
    sub_0000000145049420(&pArg1->n60);
    ((Element_140889CB0*)(&pArg1->n30))->Element_140889CB0::~Element_140889CB0();
    ((Element_140889CB0*)(&pArg1->n00))->Element_140889CB0::~Element_140889CB0();
}
