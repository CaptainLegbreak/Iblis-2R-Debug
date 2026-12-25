// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_143665B10;
struct Object_1436DA110;
struct Object_145140790;
struct Object_145147870;
struct Object_145140790
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x27];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x1B7];
    Object_143665B10* p1E8;                 // 0x1E8
    void* p1F0;                             // 0x1F0
    Object_1436DA110* p1F8;                 // 0x1F8
    char _unk0x200[0x8];
    unsigned char n208;                     // 0x208
    char _unk0x209[0x4F];
    unsigned char n258;                     // 0x258
    char _unk0x259[0x27];
    unsigned char n280;                     // 0x280
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_0000000140C8B890(void*);   // 0x0000000140C8B890
void sub_00000001436656E0(void*);   // 0x00000001436656E0
void sub_0000000143665B10(Object_143665B10*);   // 0x0000000143665B10
void sub_0000000143666AD0(void*);   // 0x0000000143666AD0
void sub_00000001436DA110(Object_1436DA110*);   // 0x00000001436DA110
void* sub_00000001451401E0(void*, void*);   // 0x00000001451401E0
void sub_0000000145147630(void*);   // 0x0000000145147630
void sub_0000000145147870(Object_145147870*);   // 0x0000000145147870
float sub_00000001451479B0(void*);   // 0x00000001451479B0

// 0x0000000145140790
void sub_0000000145140790(Object_145140790* pArg1)
{
    void* pLocal1 = pArg1->p00;
    sub_00000001451401E0(pLocal1, pArg1->p1E8);
    sub_0000000143665B10(pArg1->p1E8);
    sub_00000001436656E0(pArg1->p1E8);
    pArg1->p1E8 = nullptr;
    if (pArg1->p1F0)
    {
        sub_0000000143666AD0(pArg1->p1F0);
        pArg1->p1F0 = nullptr;
    }
    if (pArg1->p1F8)
    {
        sub_00000001436DA110(pArg1->p1F8);
        pArg1->p1F8 = nullptr;
    }
    sub_0000000140C8B890(&pArg1->n280);
    sub_0000000145147630(&pArg1->n258);
    sub_00000001451479B0(&pArg1->n208);
    sub_0000000145147870((Object_145147870*)(&pArg1->n30));
    FreeBuffer(*(Buffer*)(&pArg1->n08));
}
