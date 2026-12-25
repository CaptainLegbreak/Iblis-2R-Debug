// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_143EDE720_1;
struct Object_143EFC460;
struct Object_143EFC460_1;
struct Object_143EFC460_2;
struct Object_143EFC460_2
{
    char _unk0x00[0x90];
    void* p90;                              // 0x90
    unsigned char n98;                      // 0x98
    char _unk0x99[0x27];
    unsigned char nC0;                      // 0xC0
};
struct Object_143EFC460_1
{
    void* _unk0x00[2];
};
struct Object_143EFC460
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
};
struct Buffer
{
    char _unk0x00[0x28];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_0000000140384160(void*, void*);   // 0x0000000140384160
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void* sub_000000014044E550(void*);   // 0x000000014044E550
void* sub_000000014058AEF0(void*);   // 0x000000014058AEF0
void* sub_000000014058B0D0(void*);   // 0x000000014058B0D0
void* sub_000000014144B080(void*, void*, void*);   // 0x000000014144B080
void sub_0000000141697CE0(void*, int, unsigned char, unsigned char);   // 0x0000000141697CE0
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000141698040(void*, int);   // 0x0000000141698040
bool sub_00000001419C66D0(void*, void*);   // 0x00000001419C66D0
int sub_0000000142A47E70(void*);   // 0x0000000142A47E70
void sub_0000000142A48630(void*, int);   // 0x0000000142A48630
void* sub_00000001430C33D0(void*, void*);   // 0x00000001430C33D0
void* sub_0000000143EDE720(Object_143EDE720_1*, void*);   // 0x0000000143EDE720
void* sub_0000000143EE1400(void*, void*);   // 0x0000000143EE1400
void sub_0000000143EE41B0(void*, void*);   // 0x0000000143EE41B0

// 0x0000000143EFC460
void sub_0000000143EFC460(Object_143EFC460* pArg1, Object_143EDE720_1* pArg2)
{
    int nLocal1 = pArg1->p00 ? sub_0000000142A47E70(pArg1->p00) : 100;
    void* pLocal2 = &pArg1->n08;
    void** pLocal3 = (void**)sub_000000014058AEF0(pLocal2);
    for (void** pLocal4 = (void**)sub_000000014058B0D0(pLocal2); pLocal3 != pLocal4; ++pLocal3)
    {
        void* pLocal5 = *pLocal3;
        Object_143EFC460_1 tLocal6;
        Object_143EFC460_1* pLocal7 = &tLocal6;
        Object_143EFC460_2* pLocal8 = (Object_143EFC460_2*)sub_0000000143EDE720(pArg2, sub_0000000140384160(pLocal7, pLocal5));
        if (pLocal8)
        {
            int nLocal9 = 100;
            Buffer tLocal10;
            sub_000000014144B080(&tLocal10, sub_000000014044E550(pLocal8->p90), (void*)" Previous Value");
            sub_00000001419C66D0(sub_000000014033DC20(&tLocal10), &nLocal9);
            nLocal9 = *(int*)sub_00000001430C33D0(&nLocal9, &nLocal1);
            void* pLocal11 = pLocal8->p90;
            sub_0000000142A48630(pLocal11, nLocal9);
            void* pLocal12 = &pLocal8->nC0;
            sub_0000000143EE41B0(pLocal12, pArg2);
            void* pLocal13 = sub_0000000143EE1400(pArg2, sub_000000014033DC20(&pLocal8->n98));
            if (pLocal13)
            {
                sub_0000000141698040(pLocal13, nLocal1);
                sub_0000000141697CE0(pLocal13, nLocal9, 1, 1);
            }
            FreeBuffer(tLocal10);
        }
    }
}
