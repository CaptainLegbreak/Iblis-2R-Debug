// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_143F0D9C0;
struct Object_143F0D9C0
{
    void* p00;                              // 0x00
    char _unk0x08[0x168];
    unsigned char n170;                     // 0x170
    char _unk0x171[0x2DEF];
    unsigned char n2F60;                    // 0x2F60
    char _unk0x2F61[0x2E0F];
    unsigned char n5D70;                    // 0x5D70
    char _unk0x5D71[0x2DEF];
    unsigned char n8B60;                    // 0x8B60
    char _unk0x8B61[0x2DEF];
    unsigned char nB950;                    // 0xB950
    char _unk0xB951[0x2DEF];
    unsigned char nE740;                    // 0xE740
    char _unk0xE741[0x2DEF];
    unsigned char n11530;                   // 0x11530
    char _unk0x11531[0x2DEF];
    unsigned char n14320;                   // 0x14320
    char _unk0x14321[0x2DEF];
    unsigned char n17110;                   // 0x17110
    char _unk0x17111[0x2DEF];
    unsigned char n19F00;                   // 0x19F00
    char _unk0x19F01[0x2DF0];
    unsigned char n1CCF1;                   // 0x1CCF1
    char _unk0x1CCF2[0x6];
    unsigned char n1CCF8;                   // 0x1CCF8
    char _unk0x1CCF9[0x27];
    unsigned char n1CD20;                   // 0x1CD20
    char _unk0x1CD21[0x27];
    unsigned char n1CD48;                   // 0x1CD48
    char _unk0x1CD49[0x27];
    unsigned char n1CD70;                   // 0x1CD70
    char _unk0x1CD71[0x27];
    unsigned char n1CD98;                   // 0x1CD98
    char _unk0x1CD99[0x27];
    unsigned char n1CDC0;                   // 0x1CDC0
    char _unk0x1CDC1[0x27];
    unsigned char n1CDE8;                   // 0x1CDE8
    char _unk0x1CDE9[0x27];
    unsigned char n1CE10;                   // 0x1CE10
    char _unk0x1CE11[0x27];
    unsigned char n1CE38;                   // 0x1CE38
    char _unk0x1CE39[0x27];
    unsigned char n1CE60;                   // 0x1CE60
    char _unk0x1CE61[0x27];
    unsigned char n1CE88;                   // 0x1CE88
    char _unk0x1CE89[0x27];
    unsigned char n1CEB0;                   // 0x1CEB0
    char _unk0x1CEB1[0x27];
    unsigned char n1CED8;                   // 0x1CED8
    char _unk0x1CED9[0x27];
    unsigned char n1CF00;                   // 0x1CF00
    char _unk0x1CF01[0x27];
    unsigned char n1CF28;                   // 0x1CF28
    char _unk0x1CF29[0x27];
    unsigned char n1CF50;                   // 0x1CF50
};

extern char g_00000001489BCCB0[];   // 0x00000001489BCCB0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void VectorDestructorIterator(void*, unsigned long long, unsigned long long, void(*)(void*));   // 0x000000014033B9D0
void* sub_0000000140512880();   // 0x0000000140512880
void sub_0000000140513140(void*);   // 0x0000000140513140
float sub_00000001415B5CC0(void*);   // 0x00000001415B5CC0
float sub_0000000143F11310(void*);   // 0x0000000143F11310

// 0x0000000143F0D9C0
float sub_0000000143F0D9C0(Object_143F0D9C0* pArg1)
{
    pArg1->p00 = g_00000001489BCCB0;
    if (pArg1->n1CCF1)
    {
        sub_0000000140513140(sub_0000000140512880());
        pArg1->n1CCF1 = 0;
    }
    FreeBuffer(*(Buffer*)(&pArg1->n1CF50));
    FreeBuffer(*(Buffer*)(&pArg1->n1CF28));
    FreeBuffer(*(Buffer*)(&pArg1->n1CF00));
    FreeBuffer(*(Buffer*)(&pArg1->n1CED8));
    FreeBuffer(*(Buffer*)(&pArg1->n1CEB0));
    FreeBuffer(*(Buffer*)(&pArg1->n1CE88));
    FreeBuffer(*(Buffer*)(&pArg1->n1CE60));
    FreeBuffer(*(Buffer*)(&pArg1->n1CE38));
    FreeBuffer(*(Buffer*)(&pArg1->n1CE10));
    FreeBuffer(*(Buffer*)(&pArg1->n1CDE8));
    FreeBuffer(*(Buffer*)(&pArg1->n1CDC0));
    FreeBuffer(*(Buffer*)(&pArg1->n1CD98));
    FreeBuffer(*(Buffer*)(&pArg1->n1CD70));
    FreeBuffer(*(Buffer*)(&pArg1->n1CD48));
    FreeBuffer(*(Buffer*)(&pArg1->n1CD20));
    FreeBuffer(*(Buffer*)(&pArg1->n1CCF8));
    VectorDestructorIterator(&pArg1->n19F00, 168, 70, (void(*)(void*))sub_0000000143F11310);
    VectorDestructorIterator(&pArg1->n17110, 168, 70, (void(*)(void*))sub_0000000143F11310);
    VectorDestructorIterator(&pArg1->n14320, 168, 70, (void(*)(void*))sub_0000000143F11310);
    VectorDestructorIterator(&pArg1->n11530, 168, 70, (void(*)(void*))sub_0000000143F11310);
    VectorDestructorIterator(&pArg1->nE740, 168, 70, (void(*)(void*))sub_0000000143F11310);
    VectorDestructorIterator(&pArg1->nB950, 168, 70, (void(*)(void*))sub_0000000143F11310);
    VectorDestructorIterator(&pArg1->n8B60, 168, 70, (void(*)(void*))sub_0000000143F11310);
    VectorDestructorIterator(&pArg1->n5D70, 168, 70, (void(*)(void*))sub_0000000143F11310);
    VectorDestructorIterator(&pArg1->n2F60, 168, 70, (void(*)(void*))sub_0000000143F11310);
    VectorDestructorIterator(&pArg1->n170, 168, 70, (void(*)(void*))sub_0000000143F11310);
    return sub_00000001415B5CC0(pArg1);
}
