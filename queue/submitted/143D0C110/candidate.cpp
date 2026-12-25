// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143C678A0;
struct Object_143D0C110;
struct Object_143D0C110
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x108];
    unsigned char n109;                     // 0x109
};

bool sub_0000000140336690();   // 0x0000000140336690
void* sub_000000014162A110(void*);   // 0x000000014162A110
void* sub_000000014162B730(void*);   // 0x000000014162B730
void* sub_0000000141692390(void*);   // 0x0000000141692390
void sub_0000000143C53760(void*);   // 0x0000000143C53760
bool sub_0000000143C678A0(Object_143C678A0*);   // 0x0000000143C678A0
void sub_0000000143D0CD40(void*, void*);   // 0x0000000143D0CD40

// 0x0000000143D0C110
void sub_0000000143D0C110(Object_143D0C110* pArg1, void* pArg2)
{
    sub_0000000143D0CD40(&pArg1->n00, sub_000000014162A110(pArg2));
    pArg1->n109 = 1;
    if (!sub_0000000140336690() && sub_0000000143C678A0((Object_143C678A0*)sub_0000000141692390(&pArg1->n00)))
    {
        sub_0000000143C53760(sub_000000014162B730(&pArg1->n00));
        return;
    }
    if (sub_0000000143C678A0((Object_143C678A0*)sub_0000000141692390(&pArg1->n00)))
        sub_0000000143C53760(sub_000000014162B730(&pArg1->n00));
}
