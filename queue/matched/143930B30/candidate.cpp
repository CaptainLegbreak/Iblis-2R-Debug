// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143930B30;
struct Object_143930B30_1;
struct Object_143930B30
{
    char _unk0x00[0x30];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x37];
    unsigned char n68;                  // 0x68
    char _unk0x69[0x1F];
    unsigned char n88;                  // 0x88
    char _unk0x89[0x1F];
    unsigned char nA8;                  // 0xA8
    char _unk0xA9[0x27];
    unsigned char nD0;                  // 0xD0
    char _unk0xD1[0x1F];
    void* pF0;                          // 0xF0
    unsigned char nF8;                  // 0xF8
    char _unk0xF9[0x2F];
    int n128;                           // 0x128
    char _unk0x12C[0x4];
    void* p130;                         // 0x130
    unsigned char n138;                 // 0x138
};
struct Object_143930B30_1
{
    int n00;                            // 0x00
};

void* sub_00000001431F0AB0(void*, float, float);   // 0x00000001431F0AB0
void* sub_000000014383F660(void*, int, int, float, void*, float, int, int);   // 0x000000014383F660
void* sub_0000000143857E40(int*, int*);   // 0x0000000143857E40
void* sub_0000000143857FE0(void*);   // 0x0000000143857FE0
void sub_0000000143934A70(void*);   // 0x0000000143934A70
void sub_0000000143934AD0(void*);   // 0x0000000143934AD0
void* sub_0000000143934B30(void*);   // 0x0000000143934B30
void sub_00000001439374E0(void*, void*);   // 0x00000001439374E0

// the member at the object's start
struct First_143930B30
{
    char a00[1];                        // 0x00
};

// 0x0000000143930B30
void* sub_0000000143930B30(Object_143930B30* pArg1, int nArg2)
{
    void* pLocal1;
    sub_000000014383F660(((First_143930B30*)pArg1)->a00, 64, 64, 1.0f, sub_00000001431F0AB0(&pLocal1, 0.0f, 0.0f), 1.0f, 0, 3);
    sub_0000000143857FE0(&pArg1->n30);
    sub_0000000143934B30(&pArg1->n68);
    sub_0000000143934B30(&pArg1->n88);
    sub_0000000143934B30(&pArg1->nA8);
    sub_0000000143934AD0(&pArg1->nD0);
    pArg1->pF0 = 0;
    sub_0000000143934A70(&pArg1->nF8);
    pArg1->n128 = -1;
    pArg1->p130 = 0;
    pArg1->n138 = 0;
    int nLocal2 = nArg2 << 1;
    int nLocal3 = 1;
    sub_00000001439374E0(&pArg1->nF8, (void*)(long long)((Object_143930B30_1*)sub_0000000143857E40(&nLocal3, &nLocal2))->n00);
    return pArg1;
}
