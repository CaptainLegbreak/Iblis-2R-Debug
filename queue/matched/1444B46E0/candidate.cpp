// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1444AA100;
struct Object_1444B46E0;
struct Object_1444B46E0_1;
struct Object_1444B46E0_2;
struct Object_1444B46E0_3;
struct Object_1444B46E0_4;
struct Object_1444B46E0_5;
struct Object_1444B46E0
{
    char _unk0x00[0x6150];
    unsigned char n6150;                // 0x6150
    char _unk0x6151[0x77F];
    int n68D0;                          // 0x68D0
};
struct Object_1444B46E0_1
{
    char _unk0x00[0x1A8];
    void* p1A8;                         // 0x1A8
};
struct Object_1444B46E0_2
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    unsigned char n02;                  // 0x02
    unsigned char n03;                  // 0x03
    char _unk0x04[0x2];
    unsigned char n06;                  // 0x06
    unsigned char n07;                  // 0x07
    unsigned char a08[4];
    int a0C[1];
};
struct Object_1444B46E0_3
{
    char _unk0x00[0x4];
    int a04[1];
};
struct Object_1444B46E0_5
{
    int _unk0x00[3];
};
struct Object_1444B46E0_4
{
    char _unk0x00[0x14];
    Object_1444B46E0_5 a14[1];
};

void sub_00000001444AA100(Object_1444AA100*);   // 0x00000001444AA100
int sub_00000001444AD860(void*);   // 0x00000001444AD860

extern unsigned char max_txsize_lookup[];   // 0x0000000148A32AA0
extern unsigned char tx_mode_to_biggest_tx_size[];   // 0x0000000148A32AB0

// 0x00000001444B46E0
void sub_00000001444B46E0(Object_1444B46E0* pArg1, int nArg2, void* pArg3, unsigned char nArg4)
{
    Object_1444B46E0_1* pLocal1 = (Object_1444B46E0_1*)(&pArg1->n6150);
    Object_1444B46E0_2* pLocal2 = (Object_1444B46E0_2*)((long long*)pLocal1->p1A8)[0];
    unsigned char nLocal3 = (unsigned char)sub_00000001444AD860(pLocal1);
    if (nLocal3 == 3)
    {
        nLocal3 = 0;
    }
    pLocal2->n00 = nArg4;
    pLocal2->n01 = 12;
    int nLocal4;
    if (max_txsize_lookup[nArg4] < tx_mode_to_biggest_tx_size[nArg2])
    {
        nLocal4 = max_txsize_lookup[nArg4];
    }
    else
    {
        nLocal4 = tx_mode_to_biggest_tx_size[nArg2];
    }
    pLocal2->n02 = *(unsigned char*)((char*)&nLocal4 + 0);
    pLocal2->n03 = 1;
    pLocal2->n06 = 0;
    pLocal2->a08[0] = 1;
    pLocal2->a08[1] = 255;
    pLocal2->a0C[0] = 0;
    pLocal2->n07 = nLocal3;
    ((Object_1444B46E0_3*)(&((Object_1444B46E0_4*)((long long*)pLocal1->p1A8)[0])->a14[0]))->a04[0] = 0;
    pArg1->n68D0 = 1;
    sub_00000001444AA100((Object_1444AA100*)pArg3);
}
