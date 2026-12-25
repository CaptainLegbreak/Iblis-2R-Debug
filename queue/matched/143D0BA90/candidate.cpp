// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143D0BA90;
struct Object_143D0C760;
struct Object_143D0BA90
{
    char _unk0x00[0x110];
};
struct Object_143D0C760
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x108];
    unsigned char n109;                     // 0x109
    char _unk0x10A[0x6];
    unsigned char n110;                     // 0x110
    char _unk0x111[0x7];
    unsigned char n118;                     // 0x118
};

bool sub_000000014066A300(void*, void*);   // 0x000000014066A300
void sub_0000000140F82080(void*);   // 0x0000000140F82080
bool sub_000000014162B6A0(void*);   // 0x000000014162B6A0
void* sub_0000000141692390(void*);   // 0x0000000141692390
bool sub_000000014197B870();   // 0x000000014197B870
void* sub_0000000143C677E0(void*);   // 0x0000000143C677E0
void sub_0000000143CD1D00(void*);   // 0x0000000143CD1D00
void sub_0000000143D0BE70(void*);   // 0x0000000143D0BE70
void sub_0000000143D0C630(void*, void*);   // 0x0000000143D0C630
bool sub_0000000143D0C700(void*);   // 0x0000000143D0C700
void sub_0000000143D0C760(Object_143D0C760*);   // 0x0000000143D0C760
void* sub_0000000143D0D230(void*);   // 0x0000000143D0D230
void sub_0000000143D0D390(void*, void*);   // 0x0000000143D0D390

// 0x0000000143D0BA90
void sub_0000000143D0BA90(Object_143D0C760* pArg1)
{
    if (0)
        sub_0000000143CD1D00(&pArg1->n118);
    if (sub_000000014197B870())
    {
        Object_143D0BA90 tLocal1;
        sub_0000000143D0C630(pArg1, &tLocal1);
        void* pLocal2;
        void* pLocal3;
        if (sub_000000014162B6A0(&tLocal1) && (!sub_000000014162B6A0(&pArg1->n00) || (pLocal3 = sub_0000000143C677E0(sub_0000000141692390(&tLocal1)), (pLocal2 = sub_0000000143C677E0(sub_0000000141692390(&pArg1->n00)), sub_000000014066A300(pLocal2, pLocal3)))))
        {
            sub_0000000143D0D390(&pArg1->n00, sub_0000000143D0D230(&tLocal1));
            pArg1->n109 = 1;
            pArg1->n110 = 0;
            sub_0000000143D0C760(pArg1);
        }
        sub_0000000140F82080(&tLocal1);
        return;
    }
    if (sub_0000000143D0C700(pArg1))
        sub_0000000143D0BE70(pArg1);
}
