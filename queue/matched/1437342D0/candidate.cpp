// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1437342D0;
struct Object_1437342D0_1;
struct Object_1437342D0_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
};
struct Object_1437342D0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    unsigned char n09;                      // 0x09
    char _unk0x0A[0x6];
    void* p10;                              // 0x10
    char _unk0x18[0x28];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x1F];
    unsigned char n60;                      // 0x60
    char _unk0x61[0x1F];
    unsigned char n80;                      // 0x80
    char _unk0x81[0x7];
    unsigned char n88;                      // 0x88
    char _unk0x89[0x7];
    unsigned char n90;                      // 0x90
    char _unk0x91[0x17];
    unsigned char nA8;                      // 0xA8
    char _unk0xA9[0x27];
    unsigned char nD0;                      // 0xD0
    char _unk0xD1[0x7];
    unsigned char nD8;                      // 0xD8
    char _unk0xD9[0x7];
    unsigned char nE0;                      // 0xE0
    char _unk0xE1[0x27];
    Object_1437342D0_1* p108;               // 0x108
};

void sub_000000014372F910(void*);   // 0x000000014372F910
void sub_000000014372F980(void*);   // 0x000000014372F980
void sub_000000014372F9B0(void*);   // 0x000000014372F9B0
int sub_000000014372FC60(unsigned char, void*);   // 0x000000014372FC60
void sub_000000014372FF60(void*);   // 0x000000014372FF60
void sub_0000000143730070(void*);   // 0x0000000143730070
void sub_00000001437300A0(void*);   // 0x00000001437300A0
void sub_0000000143730180(void*);   // 0x0000000143730180
void sub_0000000143736FF0(void*);   // 0x0000000143736FF0
void sub_000000014373B0E0(void*);   // 0x000000014373B0E0
void sub_000000014373B150(void*);   // 0x000000014373B150

// 0x00000001437342D0
void sub_00000001437342D0(Object_1437342D0* pArg1)
{
    sub_000000014372FC60(!pArg1->p10 ? true : false, (void*)"Not all sockets have been closed\n");
    sub_000000014372F980(&pArg1->n80);
    pArg1->n08 = 1;
    if (pArg1->n09)
        sub_0000000143736FF0(pArg1);
    else
        pArg1->p108->Slot3();
    sub_000000014372F9B0(&pArg1->n80);
    sub_0000000143730070(&pArg1->n90);
    sub_00000001437300A0(&pArg1->n90);
    pArg1->p108->Slot4();
    pArg1->p108->Slot1();
    sub_0000000143730180(pArg1->p108);
    sub_000000014373B0E0(&pArg1->n60);
    sub_000000014373B0E0(&pArg1->n40);
    sub_000000014372F910(&pArg1->n80);
    sub_000000014372F910(&pArg1->n88);
    sub_000000014372F910(&pArg1->nD0);
    sub_000000014372FF60(&pArg1->nD8);
    sub_000000014373B150(&pArg1->nE0);
    sub_000000014373B150(&pArg1->nA8);
}
