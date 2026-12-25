// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_140385960;
struct Object_1404AAC00;
struct Object_14055F7C0;
struct Object_1404AAC00
{
    char _unk0x00[0x10];
};
struct Buffer
{
    char _unk0x00[0x28];
};
struct Object_140385960
{
    char _unk0x00[0x30];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
float sub_0000000140356AD0(void*);   // 0x0000000140356AD0
void* sub_0000000140385960(Object_140385960*);   // 0x0000000140385960
void* sub_00000001404AAC00(Object_1404AAC00*);   // 0x00000001404AAC00
void sub_00000001404B6510(void*);   // 0x00000001404B6510
void sub_00000001415BCAD0(void*, void*, void*, void*, void*, void*, void*);   // 0x00000001415BCAD0
void sub_00000001415BD830(Object_14055F7C0*, int*, void*, void*, void*, void*, void*, void*, unsigned char);   // 0x00000001415BD830
bool sub_0000000143C636C0(void*, void*, void*, void*, void*, void*, void*, void*);   // 0x0000000143C636C0
bool sub_0000000143C63750(void*, void*, void*, void*, void*, void*);   // 0x0000000143C63750

// 0x00000001415BB810
void sub_00000001415BB810(Object_14055F7C0* pArg1)
{
    Object_140385960 tLocal1;
    sub_0000000140385960(&tLocal1);
    Buffer tLocal2;
    InlineString16(&tLocal2);
    Buffer tLocal3;
    InlineString16(&tLocal3);
    Object_1404AAC00 tLocal4;
    sub_00000001404AAC00(&tLocal4);
    Object_1404AAC00 tLocal5;
    sub_00000001404AAC00(&tLocal5);
    Object_1404AAC00 tLocal6;
    sub_00000001404AAC00(&tLocal6);
    Object_1404AAC00 tLocal7;
    sub_00000001404AAC00(&tLocal7);
    int nLocal8 = 0;
    Buffer tLocal9;
    InlineString16(&tLocal9);
    unsigned char nLocal10;
    unsigned char nLocal11;
    while (sub_0000000143C63750(&nLocal8, &tLocal1, &tLocal9, &tLocal3, &nLocal10, &nLocal11))
    {
        if (nLocal8 != 0)
            sub_00000001415BCAD0(pArg1, &nLocal8, &tLocal1, &tLocal9, &tLocal3, &nLocal10, &nLocal11);
    }
    unsigned char nLocal12;
    while (sub_0000000143C636C0(&tLocal1, &tLocal2, &tLocal3, &tLocal4, &tLocal5, &tLocal6, &tLocal7, &nLocal12))
    {
        sub_00000001415BD830(pArg1, (int*)(&tLocal1), &tLocal2, &tLocal3, &tLocal4, &tLocal5, &tLocal6, &tLocal7, nLocal12);
    }
    FreeBuffer(tLocal9);
    sub_00000001404B6510(&tLocal7);
    sub_00000001404B6510(&tLocal6);
    sub_00000001404B6510(&tLocal5);
    sub_00000001404B6510(&tLocal4);
    FreeBuffer(tLocal3);
    FreeBuffer(tLocal2);
    sub_0000000140356AD0(&tLocal1);
}
