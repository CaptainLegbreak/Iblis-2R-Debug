// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_140356B90;
struct Object_1408F4630;
struct Object_1415E6640;
struct Tagged14005F1C0;
struct Object_1415E6640
{
    void* p00;                              // 0x00
    char _unk0x08[0x550];
    unsigned char n558;                     // 0x558
    char _unk0x559[0x22F];
    unsigned char n788;                     // 0x788
    char _unk0x789[0x22F];
    unsigned char n9B8;                     // 0x9B8
    char _unk0x9B9[0x11F];
    unsigned char nAD8;                     // 0xAD8
    char _unk0xAD9[0x11F];
    unsigned char nBF8;                     // 0xBF8
    char _unk0xBF9[0x2F];
    unsigned char nC28;                     // 0xC28
    char _unk0xC29[0x81F];
    unsigned char n1448;                    // 0x1448
    char _unk0x1449[0x3F];
    unsigned char n1488;                    // 0x1488
    char _unk0x1489[0x7];
    unsigned char n1490;                    // 0x1490
    char _unk0x1491[0x2F];
    unsigned char n14C0;                    // 0x14C0
};

extern char g_0000000145FAA3E0[];   // 0x0000000145FAA3E0
extern void* g_000000014ABD0BA8;   // 0x000000014ABD0BA8
void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_000000014033AB80(void*);   // 0x000000014033AB80
// iblis: differs a destructor, called for a part of the object
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
void sub_00000001403A6F00(void*);   // 0x00000001403A6F00
void sub_0000000140446210(void*);   // 0x0000000140446210
float sub_0000000140744050(void*);   // 0x0000000140744050
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void sub_00000001408F4630(Object_1408F4630*);   // 0x00000001408F4630
void DestroyHeld(Tagged14005F1C0*);   // 0x0000000140FC2060
void sub_00000001415A07D0(void*);   // 0x00000001415A07D0
float sub_00000001415E6640(Object_1415E6640*);   // 0x00000001415E6640

// 0x0000000141602620
float sub_0000000141602620(void* pArg1)
{
    ((Object_1415E6640*)pArg1)->p00 = g_0000000145FAA3E0;
    if (g_000000014ABD0BA8 == pArg1)
        g_000000014ABD0BA8 = nullptr;
    sub_0000000140446210(&((Object_1415E6640*)pArg1)->n14C0);
    sub_00000001403A6F00(&((Object_1415E6640*)pArg1)->n1490);
    sub_000000014033AB80(&((Object_1415E6640*)pArg1)->n1488);
    sub_00000001408F4630((Object_1408F4630*)(&((Object_1415E6640*)pArg1)->n1448));
    sub_00000001415A07D0(&((Object_1415E6640*)pArg1)->nC28);
    DestroyHeld((Tagged14005F1C0*)(&((Object_1415E6640*)pArg1)->nBF8));
    sub_0000000140356B90((Object_140356B90*)(&((Object_1415E6640*)pArg1)->nAD8));
    sub_0000000140356B90((Object_140356B90*)(&((Object_1415E6640*)pArg1)->n9B8));
    sub_0000000140744050(&((Object_1415E6640*)pArg1)->n788);
    FreeBuffer(*(Buffer*)(&((Object_1415E6640*)pArg1)->n558));
    return sub_00000001415E6640((Object_1415E6640*)pArg1);
}
