// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_143DD1660;
struct Object_143DE3F40;
struct Object_143DE3F40_1;
struct Object_143DE3F40_2;
struct Object_143DE3F40_3;
struct Object_143DE3F40_4;
struct Object_143DE3F40
{
    int n00;                            // 0x00
};
struct Object_143DE3F40_1
{
    char _unk0x00[0x18];
    Object_143DE3F40_2* p18;            // 0x18
};
struct Object_143DE3F40_2
{
    char _unk0x00[0xF028];
    unsigned char nF028;                // 0xF028
};
struct Object_143DE3F40_3
{
    void* _unk0x00[3];
};
struct Object_143DE3F40_4
{
    void* _unk0x00[4];
};

void* sub_0000000140C14C10(void*, void*, void*);   // 0x0000000140C14C10
void* sub_0000000142F13BD0(void*);   // 0x0000000142F13BD0
void* sub_0000000142F14380(void*);   // 0x0000000142F14380
bool sub_0000000143CF74E0(void*, void*);   // 0x0000000143CF74E0
void* sub_0000000143CF7970(void*);   // 0x0000000143CF7970
void* sub_0000000143D39BB0(void*, void*);   // 0x0000000143D39BB0
unsigned char sub_0000000143DD1660(int, Object_143DD1660*);   // 0x0000000143DD1660
void sub_0000000143DE4CA0(void*, void*);   // 0x0000000143DE4CA0
void sub_0000000143DE5630(void*);   // 0x0000000143DE5630
void sub_0000000143DE69B0(void*, void*);   // 0x0000000143DE69B0
void* sub_0000000143DE6AB0(void*, void*);   // 0x0000000143DE6AB0

// 0x0000000143DE3F40
void sub_0000000143DE3F40(Object_143DE3F40_1* pArg1, void* pArg2, Object_143DE3F40* pArg3)
{
    pArg3->n00 = 0;
    void* pLocal1;
    while (sub_0000000143DD1660(pArg3->n00, (Object_143DD1660*)(&pLocal1)))
    {
        sub_0000000143D39BB0(pArg2, &pLocal1);
        ++pArg3->n00;
    }
    void* pLocal2 = &pArg1->p18->nF028;
    Object_143DE3F40_3 tLocal3;
    sub_0000000143DE69B0(pLocal2, &tLocal3);
    Object_143DE3F40_4 tLocal5;
    void* pLocal4;
    for (; (pLocal4 = &pArg1->p18->nF028, sub_0000000143CF74E0(&tLocal3, sub_0000000143DE6AB0(pLocal4, &tLocal5))); sub_0000000143DE5630(&tLocal3))
    {
        if (sub_0000000140C14C10(sub_0000000142F13BD0(pArg2), sub_0000000142F14380(pArg2), sub_0000000143CF7970(&tLocal3)) == sub_0000000142F14380(pArg2))
        {
            sub_0000000143DE4CA0(pArg2, sub_0000000143CF7970(&tLocal3));
        }
    }
}
