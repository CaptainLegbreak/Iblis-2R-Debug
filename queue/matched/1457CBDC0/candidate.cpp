// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1457CBF80;
struct Object_1457CC460;
struct Interface_1457CBDC0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
};

void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
int sub_000000014577F3A0();   // 0x000000014577F3A0
void sub_00000001457CC080(Object_1457CBF80*, unsigned char, int);   // 0x00000001457CC080
void sub_00000001457CC460(Object_1457CC460*);   // 0x00000001457CC460

// 0x00000001457CBDC0
void sub_00000001457CBDC0(void* pArg1)
{
    if (sub_000000014577F3A0() && sub_000000014577F3A0() <= 1)
    {
        LogWrite("Telemetry", 1, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\telemetry-sdk-cpp\\1bb8fe7\\src\\service_impl.cpp", 368, "Shutdown");
    }
    sub_00000001457CC080((Object_1457CBF80*)pArg1, 0, 0);
    sub_00000001457CC460((Object_1457CC460*)pArg1);
    ((Interface_1457CBDC0*)pArg1)->vf20();
}
