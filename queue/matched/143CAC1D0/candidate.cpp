// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_140345970;
struct Object_143CAC1D0;
struct Object_143CAC1D0
{
    void* p00;                              // 0x00
    char _unk0x08[0xE8];
    unsigned char nF0;                      // 0xF0
    char _unk0xF1[0x50C9AF];
    unsigned char n50CAA0;                  // 0x50CAA0
    char _unk0x50CAA1[0x27];
    unsigned char n50CAC8;                  // 0x50CAC8
    char _unk0x50CAC9[0x1F];
    unsigned char n50CAE8;                  // 0x50CAE8
    char _unk0x50CAE9[0xA7];
    unsigned char n50CB90;                  // 0x50CB90
    char _unk0x50CB91[0x6F];
    unsigned char n50CC00;                  // 0x50CC00
    char _unk0x50CC01[0x2F];
    unsigned char n50CC30;                  // 0x50CC30
    char _unk0x50CC31[0x37];
    unsigned char n50CC68;                  // 0x50CC68
    char _unk0x50CC69[0x2F];
    unsigned char n50CC98;                  // 0x50CC98
    char _unk0x50CC99[0x37];
    unsigned char n50CCD0;                  // 0x50CCD0
    char _unk0x50CCD1[0x7];
    unsigned char n50CCD8;                  // 0x50CCD8
    char _unk0x50CCD9[0x17];
    unsigned char n50CCF0;                  // 0x50CCF0
    char _unk0x50CCF1[0x17];
    unsigned char n50CD08;                  // 0x50CD08
    char _unk0x50CD09[0x27];
    unsigned char n50CD30;                  // 0x50CD30
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_0000000140335530(void*);   // 0x0000000140335530
// iblis: differs a destructor, called for a part of the object
void sub_0000000140345970(Object_140345970*);   // 0x0000000140345970
void sub_000000014040E330(void*);   // 0x000000014040E330
void sub_00000001416FA4B0(void*);   // 0x00000001416FA4B0
float sub_0000000143CAAF70(void*);   // 0x0000000143CAAF70
void sub_0000000143CAB7B0(void*);   // 0x0000000143CAB7B0
void sub_0000000143CAB7E0(void*);   // 0x0000000143CAB7E0
float sub_0000000143CABF20(void*);   // 0x0000000143CABF20
void sub_0000000143CABFD0(void*);   // 0x0000000143CABFD0
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000143CAD2D0(void*);   // 0x0000000143CAD2D0
float sub_0000000143CAD300(void*);   // 0x0000000143CAD300
void sub_000000014487E090(void*);   // 0x000000014487E090
void sub_0000000144B4E5C0(void*);   // 0x0000000144B4E5C0

// 0x0000000143CAC1D0
void sub_0000000143CAC1D0(Object_143CAC1D0* pArg1)
{
    pArg1->p00 = (void*)"?S";
    sub_0000000143CABF20(&pArg1->n50CD30);
    sub_0000000143CAB7E0(&pArg1->n50CD08);
    sub_000000014040E330(&pArg1->n50CCF0);
    sub_0000000140335530(&pArg1->n50CCD8);
    sub_00000001416FA4B0(&pArg1->n50CCD0);
    sub_0000000143CAAF70(&pArg1->n50CC98);
    sub_0000000143CAB7B0(&pArg1->n50CC68);
    FreeBuffer(*(Buffer*)(&pArg1->n50CC30));
    FreeBuffer(*(Buffer*)(&pArg1->n50CC00));
    sub_0000000143CAD2D0(&pArg1->n50CB90);
    sub_0000000143CAD300(&pArg1->n50CAE8);
    sub_0000000140345970((Object_140345970*)(&pArg1->n50CAC8));
    sub_0000000144B4E5C0(&pArg1->n50CAA0);
    sub_0000000143CABFD0(&pArg1->nF0);
    sub_000000014487E090(pArg1);
}
