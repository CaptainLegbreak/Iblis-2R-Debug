// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_140356B90;
struct Object_1415E6640;
struct Object_1415E6640
{
    void* p00;                              // 0x00
    char _unk0x08[0x550];
    unsigned char n558;                     // 0x558
    char _unk0x559[0x127];
    unsigned char n680;                     // 0x680
    char _unk0x681[0x13F];
    unsigned char n7C0;                     // 0x7C0
    char _unk0x7C1[0x57];
    unsigned char n818;                     // 0x818
    char _unk0x819[0x277];
    unsigned char nA90;                     // 0xA90
    char _unk0xA91[0x4F];
    unsigned char nAE0;                     // 0xAE0
    char _unk0xAE1[0x27];
    unsigned char nB08;                     // 0xB08
    char _unk0xB09[0x37];
    unsigned char nB40;                     // 0xB40
};

extern char g_0000000145C841F8[];   // 0x0000000145C841F8
void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
float sub_0000000140743F90(void*);   // 0x0000000140743F90
float sub_0000000140744050(void*);   // 0x0000000140744050
float sub_00000001415E6640(Object_1415E6640*);   // 0x00000001415E6640

// 0x0000000140743EA0
float sub_0000000140743EA0(Object_1415E6640* pArg1)
{
    pArg1->p00 = g_0000000145C841F8;
    FreeBuffer(*(Buffer*)(&pArg1->nB40));
    FreeBuffer(*(Buffer*)(&pArg1->nB08));
    FreeBuffer(*(Buffer*)(&pArg1->nAE0));
    FreeBuffer(*(Buffer*)(&pArg1->nA90));
    sub_0000000140744050(&pArg1->n818);
    FreeBuffer(*(Buffer*)(&pArg1->n7C0));
    sub_0000000140743F90(&pArg1->n680);
    sub_0000000140356B90((Object_140356B90*)(&pArg1->n558));
    return sub_00000001415E6640(pArg1);
}
