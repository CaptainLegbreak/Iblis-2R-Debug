// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143CAA3F0;
struct Object_143CAA930;
struct Object_143CAA930_1;
struct Object_143CAA930_1
{
    void* _unk0x00[1];
};
struct Object_143CAA930
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7F];
    unsigned char n80;                      // 0x80
    char _unk0x81[0x14F];
    unsigned char n1D0;                     // 0x1D0
    char _unk0x1D1[0x77];
    unsigned char n248;                     // 0x248
    char _unk0x249[0x77];
    unsigned char n2C0;                     // 0x2C0
    char _unk0x2C1[0x77];
    unsigned char n338;                     // 0x338
    char _unk0x339[0x77];
    unsigned char n3B0;                     // 0x3B0
    char _unk0x3B1[0xEBBF];
    unsigned char nEF70;                    // 0xEF70
    char _unk0xEF71[0x9F];
    unsigned char nF010;                    // 0xF010
    char _unk0xF011[0x17];
    unsigned char nF028;                    // 0xF028
    char _unk0xF029[0x1F];
    unsigned char nF048;                    // 0xF048
    char _unk0xF049[0x27];
    unsigned char nF070;                    // 0xF070
};

void* sub_0000000140345380(void*);   // 0x0000000140345380
void sub_0000000140345860(void*);   // 0x0000000140345860
void* sub_0000000143CA8ED0(void*, void*);   // 0x0000000143CA8ED0
void* sub_0000000143CAA1B0(void*);   // 0x0000000143CAA1B0
void* sub_0000000143CAA200(void*);   // 0x0000000143CAA200
void* sub_0000000143CAA300(void*);   // 0x0000000143CAA300
void* sub_0000000143CAA330(void*);   // 0x0000000143CAA330
void* sub_0000000143CAA370(void*);   // 0x0000000143CAA370
void* sub_0000000143CAA3B0(void*);   // 0x0000000143CAA3B0
void* sub_0000000143CAA3F0(Object_143CAA3F0*);   // 0x0000000143CAA3F0
void* sub_0000000143CAA510(void*);   // 0x0000000143CAA510
void* sub_0000000143CAA5C0(void*);   // 0x0000000143CAA5C0
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000143CAAC00(void*);   // 0x0000000143CAAC00
void* sub_0000000143CAACA0(void*);   // 0x0000000143CAACA0

// 0x0000000143CAA930
void* sub_0000000143CAA930(Object_143CAA930* pArg1)
{
    sub_0000000143CAAC00(&pArg1->n00);
    sub_0000000143CAA3F0((Object_143CAA3F0*)(&pArg1->n80));
    sub_0000000143CAA510(&pArg1->n1D0);
    sub_0000000143CAA330(&pArg1->n248);
    sub_0000000143CAA370(&pArg1->n2C0);
    sub_0000000143CAA3B0(&pArg1->n338);
    sub_0000000143CAA5C0(&pArg1->n3B0);
    Object_143CAA930_1 tLocal1 = {};
    void* pLocal2 = &pArg1->nEF70;
    sub_0000000143CA8ED0(pLocal2, sub_0000000140345380(&tLocal1));
    sub_0000000140345860(&tLocal1);
    sub_0000000143CAA300(&pArg1->nF010);
    sub_0000000143CAA1B0(&pArg1->nF028);
    sub_0000000143CAA200(&pArg1->nF048);
    sub_0000000143CAACA0(&pArg1->nF070);
    return pArg1;
}
