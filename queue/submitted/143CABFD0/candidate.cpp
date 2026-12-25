// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143CAADD0;
struct Object_143CAAE10;
struct Object_143CAAE50;
struct Object_143CAAE90;
struct Object_143CAAED0;
struct Object_143CABFD0;
struct Object_143CABFD0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x1E16F];
    unsigned char n1E188;                   // 0x1E188
    char _unk0x1E189[0x576EF];
    unsigned char n75878;                   // 0x75878
    char _unk0x75879[0x4E22F];
    unsigned char nC3AA8;                   // 0xC3AA8
    char _unk0xC3AA9[0x1006F];
    unsigned char nD3B18;                   // 0xD3B18
    char _unk0xD3B19[0x425807];
    unsigned char n4F9320;                  // 0x4F9320
    char _unk0x4F9321[0x247];
    unsigned char n4F9568;                  // 0x4F9568
    char _unk0x4F9569[0x24F];
    unsigned char n4F97B8;                  // 0x4F97B8
    char _unk0x4F97B9[0x6F7];
    unsigned char n4F9EB0;                  // 0x4F9EB0
    char _unk0x4F9EB1[0x6F7];
    unsigned char n4FA5A8;                  // 0x4FA5A8
    char _unk0x4FA5A9[0x26C7];
    unsigned char n4FCC70;                  // 0x4FCC70
    char _unk0x4FCC71[0x26C7];
    unsigned char n4FF338;                  // 0x4FF338
    char _unk0x4FF339[0x4607];
    unsigned char n503940;                  // 0x503940
    char _unk0x503941[0x464F];
    unsigned char n507F90;                  // 0x507F90
    char _unk0x507F91[0x7];
    unsigned char n507F98;                  // 0x507F98
};

void sub_000000014033AB80(void*);   // 0x000000014033AB80
// iblis: differs a destructor, called for a part of the object
void sub_0000000143CAADD0(Object_143CAADD0*);   // 0x0000000143CAADD0
void sub_0000000143CAAE10(Object_143CAAE10*);   // 0x0000000143CAAE10
void sub_0000000143CAAE50(Object_143CAAE50*);   // 0x0000000143CAAE50
void sub_0000000143CAAE90(Object_143CAAE90*);   // 0x0000000143CAAE90
void sub_0000000143CAAED0(Object_143CAAED0*);   // 0x0000000143CAAED0
void sub_0000000143CAB5B0(void*);   // 0x0000000143CAB5B0
void sub_0000000143CAB5D0(void*);   // 0x0000000143CAB5D0
void sub_0000000143CAB730(void*);   // 0x0000000143CAB730
void sub_0000000143CAB750(void*);   // 0x0000000143CAB750
void sub_0000000143CAB790(void*);   // 0x0000000143CAB790
void sub_0000000143CAD890(void*);   // 0x0000000143CAD890

// 0x0000000143CABFD0
void sub_0000000143CABFD0(Object_143CABFD0* pArg1)
{
    sub_0000000143CAB5B0(&pArg1->n507F98);
    sub_000000014033AB80(&pArg1->n507F90);
    sub_0000000143CAB750(&pArg1->n503940);
    sub_0000000143CAB750(&pArg1->n4FF338);
    sub_0000000143CAB730(&pArg1->n4FCC70);
    sub_0000000143CAB730(&pArg1->n4FA5A8);
    sub_0000000143CAB790(&pArg1->n4F9EB0);
    sub_0000000143CAB790(&pArg1->n4F97B8);
    sub_0000000143CAB5D0(&pArg1->n4F9568);
    sub_0000000143CAB5D0(&pArg1->n4F9320);
    sub_0000000143CAAE10((Object_143CAAE10*)(&pArg1->nD3B18));
    sub_0000000143CAAE50((Object_143CAAE50*)(&pArg1->nC3AA8));
    sub_0000000143CAAED0((Object_143CAAED0*)(&pArg1->n75878));
    sub_0000000143CAAE90((Object_143CAAE90*)(&pArg1->n1E188));
    sub_0000000143CAADD0((Object_143CAADD0*)(&pArg1->n18));
    sub_0000000143CAD890(&pArg1->n00);
}
