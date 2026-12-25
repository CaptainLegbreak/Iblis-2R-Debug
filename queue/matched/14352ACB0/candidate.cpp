// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14352ACB0;
struct Object_143561A50;
struct Object_14352ACB0
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x447];
    unsigned char n450;                     // 0x450
    char _unk0x451[0x5A7];
    void* p9F8;                             // 0x9F8
    void* pA00;                             // 0xA00
    void* pA08;                             // 0xA08
};

void sub_000000014352DD70(void*, void*);   // 0x000000014352DD70
void sub_000000014352DE30(void*, void*);   // 0x000000014352DE30
void sub_000000014352DEF0(void*, void*);   // 0x000000014352DEF0
void* sub_0000000143537330();   // 0x0000000143537330
void sub_00000001435498E0(void*);   // 0x00000001435498E0
void sub_0000000143550AA0(void*);   // 0x0000000143550AA0
void sub_0000000143561A50(Object_143561A50*);   // 0x0000000143561A50
void sub_0000000143661100(void*);   // 0x0000000143661100
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x000000014352ACB0
void sub_000000014352ACB0(void* pArg1)
{
    if (!pArg1)
    {
        if (0 != 1)
            LogWrite((char const*)"tact", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\instance.cpp", 182, (char const*)"Instance not created or already destroyed. Invalid tact instance was passed.");
        return;
    }
    sub_00000001435498E0(&((Object_14352ACB0*)pArg1)->n08);
    sub_0000000143561A50((Object_143561A50*)(&((Object_14352ACB0*)pArg1)->n450));
    sub_000000014352DE30(sub_0000000143537330(), ((Object_14352ACB0*)pArg1)->p9F8);
    sub_000000014352DEF0(sub_0000000143537330(), ((Object_14352ACB0*)pArg1)->pA00);
    sub_0000000143550AA0(((Object_14352ACB0*)pArg1)->pA08);
    sub_0000000143661100(((Object_14352ACB0*)pArg1)->p00);
    sub_000000014352DD70(sub_0000000143537330(), pArg1);
}
