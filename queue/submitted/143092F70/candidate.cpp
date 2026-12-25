// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142C99E50;
struct Object_142CC2F00;
struct Object_143092F70;
struct Object_143092F70_1;
struct Object_143092F70_2;
struct Object_143092F70_3;
struct Object_143092F70_4;
struct Object_143092F70_5;
struct Object_1430DFE60;
struct Object_1430DFE60_1;
struct Object_1430E02B0;
struct Object_143092F70_5
{
    char _unk0x00[0x28];
};
struct Object_143092F70_4
{
    char _unk0x00[0x28];
};
struct Object_143092F70_3
{
    void* _unk0x00[3];
};
struct Object_143092F70_2
{
    char _unk0x00[0xD0];
    void* pD0;                              // 0xD0
};
struct Object_143092F70_1
{
    char _unk0x00[0x88];
    void* p88;                              // 0x88
};
struct Object_143092F70
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x3AF];
    unsigned char n3B0;                     // 0x3B0
    char _unk0x3B1[0x7];
    unsigned char n3B8;                     // 0x3B8
    char _unk0x3B9[0x5F];
    unsigned char n418;                     // 0x418
};
struct Object_142C99E50
{
    void* p00;                              // 0x00
    void* _unk0x08[11];
    unsigned char n60;                      // 0x60
    unsigned char n61;                      // 0x61
    short _unk0x62;
    int _unk0x64;
    void* _unk0x68[4];
    void* p88;                              // 0x88
    void* p90;                              // 0x90
    void* _unk0x98[13];
};

void* sub_0000000141024B10(void*);   // 0x0000000141024B10
void* sub_0000000142B6DD10(void*, void*);   // 0x0000000142B6DD10
void* sub_0000000142B6F7F0(void*);   // 0x0000000142B6F7F0
unsigned char* GetInstance();   // 0x0000000142B78350
void* sub_0000000142C99E50(Object_142C99E50*);   // 0x0000000142C99E50
void sub_0000000142C9C940(void*);   // 0x0000000142C9C940
void sub_0000000142C9C970(void*);   // 0x0000000142C9C970
void sub_0000000142C9D520(void*);   // 0x0000000142C9D520
void* sub_0000000142CA1A40(void*, void*);   // 0x0000000142CA1A40
void* sub_0000000142CA8E20(void*);   // 0x0000000142CA8E20
void* sub_0000000142CC2F00(Object_142CC2F00*);   // 0x0000000142CC2F00
void* sub_0000000143093940(void*, void*);   // 0x0000000143093940
void* sub_0000000143093A50(void*, void*);   // 0x0000000143093A50
void* sub_00000001430941F0(void*, void*, void*, void*);   // 0x00000001430941F0
void* sub_00000001430942F0(void*, void*);   // 0x00000001430942F0
void* sub_0000000143094380(void*, void*);   // 0x0000000143094380
void* sub_00000001430DFE60(Object_1430DFE60_1*, Object_1430DFE60*, void*);   // 0x00000001430DFE60
void* sub_00000001430E0240(void*, void*);   // 0x00000001430E0240
void* sub_00000001430E02B0(Object_1430E02B0*, void*);   // 0x00000001430E02B0

// 0x0000000143092F70
void sub_0000000143092F70(Object_143092F70* pArg1)
{
    Object_142CC2F00* pLocal1 = (Object_142CC2F00*)sub_0000000141024B10(GetInstance());
    Object_142C99E50 tLocal2;
    sub_0000000142C99E50(&tLocal2);
    tLocal2.p00 = sub_0000000142CC2F00(pLocal1);
    tLocal2.p88 = ((Object_143092F70_1*)sub_0000000142B6F7F0(&pArg1->n3B8))->p88;
    tLocal2.p90 = ((Object_143092F70_2*)sub_0000000142B6F7F0(&pArg1->n3B8))->pD0;
    tLocal2.n61 = 0;
    tLocal2.n60 = 0;
    void* pLocal3;
    sub_0000000142CA1A40(&pArg1->n3B0, sub_00000001430941F0(&pLocal3, (void*)"LUT View", &pArg1->n00, &pArg1->n418));
    sub_0000000142C9D520(&pLocal3);
    Object_1430DFE60_1* pLocal4 = (Object_1430DFE60_1*)sub_0000000142CA8E20(&pArg1->n3B0);
    Object_143092F70_3 tLocal5;
    Object_143092F70_3* pLocal6 = &tLocal5;
    void* pLocal7 = sub_0000000142B6DD10(pLocal6, &pArg1->n3B8);
    void* pLocal8 = sub_00000001430DFE60(pLocal4, (Object_1430DFE60*)(&tLocal2), pLocal7);
    Object_143092F70_4 tLocal9;
    void* pLocal10;
    sub_0000000143093A50(&tLocal9, *(void**)sub_0000000143094380(&pLocal10, pArg1));
    Object_1430E02B0* pLocal11 = (Object_1430E02B0*)sub_00000001430E0240(pLocal8, &tLocal9);
    Object_143092F70_5 tLocal12;
    void* pLocal13;
    sub_0000000143093940(&tLocal12, *(void**)sub_00000001430942F0(&pLocal13, pArg1));
    sub_00000001430E02B0(pLocal11, &tLocal12);
    sub_0000000142C9C940(&tLocal12);
    sub_0000000142C9C970(&tLocal9);
}
