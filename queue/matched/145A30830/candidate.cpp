// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403B8020;
struct Object_1403B8020_1;
struct Object_145A30830;
struct Object_145A30830_1;
struct Object_145A30830_2;
struct Object_145A30830_3;
struct Object_145A30830_2
{
    int _unk0x00[1];
};
struct Object_145A30830
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x27];
    Object_145A30830_2 a30[1];
    unsigned char n34;                  // 0x34
    char _unk0x35[0x3];
    unsigned char n38;                  // 0x38
    char _unk0x39[0x7];
    unsigned char n40;                  // 0x40
    char _unk0x41[0x7];
    unsigned char n48;                  // 0x48
    char _unk0x49[0x7];
    unsigned char n50;                  // 0x50
    char _unk0x51[0x7];
    unsigned char n58;                  // 0x58
    char _unk0x59[0x3];
    unsigned char n5C;                  // 0x5C
    char _unk0x5D[0x3];
    unsigned char n60;                  // 0x60
    char _unk0x61[0x7];
    unsigned char n68;                  // 0x68
    char _unk0x69[0x7];
    unsigned char n70;                  // 0x70
    char _unk0x71[0x3];
    unsigned char n74;                  // 0x74
    char _unk0x75[0x3];
    unsigned char n78;                  // 0x78
    char _unk0x79[0x3];
    unsigned char n7C;                  // 0x7C
    char _unk0x7D[0x3];
    unsigned char n80;                  // 0x80
    char _unk0x81[0x3];
    unsigned char n84;                  // 0x84
    char _unk0x85[0x3];
    unsigned char n88;                  // 0x88
    char _unk0x89[0x3];
    unsigned char n8C;                  // 0x8C
    char _unk0x8D[0x3];
    unsigned char n90;                  // 0x90
    char _unk0x91[0x7];
    unsigned char n98;                  // 0x98
    char _unk0x99[0x3];
    unsigned char n9C;                  // 0x9C
    char _unk0x9D[0x3];
    unsigned char nA0;                  // 0xA0
    char _unk0xA1[0x7];
    unsigned char nA8;                  // 0xA8
    char _unk0xA9[0x7];
    unsigned char nB0;                  // 0xB0
};
struct Object_145A30830_3
{
    int _unk0x00[1];
};
struct Object_145A30830_1
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x27];
    Object_145A30830_3 a30[1];
    unsigned char n34;                  // 0x34
    char _unk0x35[0x3];
    unsigned char n38;                  // 0x38
    char _unk0x39[0x7];
    unsigned char n40;                  // 0x40
    char _unk0x41[0x7];
    unsigned char n48;                  // 0x48
    char _unk0x49[0x7];
    unsigned char n50;                  // 0x50
    char _unk0x51[0x7];
    unsigned char n58;                  // 0x58
    char _unk0x59[0x3];
    unsigned char n5C;                  // 0x5C
    char _unk0x5D[0x3];
    unsigned char n60;                  // 0x60
    char _unk0x61[0x7];
    unsigned char n68;                  // 0x68
    char _unk0x69[0x7];
    unsigned char n70;                  // 0x70
    char _unk0x71[0x3];
    unsigned char n74;                  // 0x74
    char _unk0x75[0x3];
    unsigned char n78;                  // 0x78
    char _unk0x79[0x3];
    unsigned char n7C;                  // 0x7C
    char _unk0x7D[0x3];
    unsigned char n80;                  // 0x80
    char _unk0x81[0x3];
    unsigned char n84;                  // 0x84
    char _unk0x85[0x3];
    unsigned char n88;                  // 0x88
    char _unk0x89[0x3];
    unsigned char n8C;                  // 0x8C
    char _unk0x8D[0x3];
    unsigned char n90;                  // 0x90
    char _unk0x91[0x7];
    unsigned char n98;                  // 0x98
    char _unk0x99[0x3];
    unsigned char n9C;                  // 0x9C
    char _unk0x9D[0x3];
    unsigned char nA0;                  // 0xA0
    char _unk0xA1[0x7];
    unsigned char nA8;                  // 0xA8
    char _unk0xA9[0x7];
    unsigned char nB0;                  // 0xB0
};

void sub_00000001403390D0(void*, void*);   // 0x00000001403390D0
void sub_00000001403B8020(Object_1403B8020*, Object_1403B8020_1*);   // 0x00000001403B8020
void sub_00000001404421C0(void*, void*);   // 0x00000001404421C0
void swap(void*, void*);   // 0x000000014068D9C0
void sub_0000000140867AD0(void*, void*);   // 0x0000000140867AD0
void sub_0000000143BCCCF0(void*, void*);   // 0x0000000143BCCCF0
void sub_0000000145A33B10(void*, void*);   // 0x0000000145A33B10

// 0x0000000145A30830
void sub_0000000145A30830(Object_145A30830* pArg1, Object_145A30830_1* pArg2)
{
    if ((void*)pArg2 != pArg1)
    {
        sub_0000000143BCCCF0(&pArg1->n38, &pArg2->n38);
        sub_0000000143BCCCF0(&pArg1->n40, &pArg2->n40);
        sub_0000000143BCCCF0(&pArg1->n48, &pArg2->n48);
        sub_0000000140867AD0(&pArg1->n58, &pArg2->n58);
        sub_00000001403390D0(&pArg1->n50, &pArg2->n50);
        swap(&pArg1->n5C, &pArg2->n5C);
        sub_00000001403390D0(&pArg1->n60, &pArg2->n60);
        sub_00000001403390D0(&pArg1->n68, &pArg2->n68);
        swap(&pArg1->n70, &pArg2->n70);
        swap(&pArg1->n74, &pArg2->n74);
        sub_0000000140867AD0(&pArg1->n78, &pArg2->n78);
        sub_0000000140867AD0(&pArg1->n7C, &pArg2->n7C);
        sub_0000000140867AD0(&pArg1->n80, &pArg2->n80);
        sub_0000000140867AD0(&pArg1->n84, &pArg2->n84);
        sub_0000000140867AD0(&pArg1->n88, &pArg2->n88);
        swap(&pArg1->n8C, &pArg2->n8C);
        sub_0000000145A33B10(&pArg1->n90, &pArg2->n90);
        swap(&pArg1->n98, &pArg2->n98);
        swap(&pArg1->n9C, &pArg2->n9C);
        sub_0000000145A33B10(&pArg1->nA0, &pArg2->nA0);
        sub_0000000145A33B10(&pArg1->nA8, &pArg2->nA8);
        sub_0000000145A33B10(&pArg1->nB0, &pArg2->nB0);
        sub_0000000140867AD0(&pArg1->a30[0], &pArg2->a30[0]);
        void* pLocal1 = &pArg1->n08;
        sub_00000001403B8020((Object_1403B8020*)pLocal1, (Object_1403B8020_1*)(&pArg2->n08));
        sub_00000001404421C0(&pArg1->n34, &pArg2->n34);
    }
}
