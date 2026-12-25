// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_14580E830;
struct Object_14580E830
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    char _unk0x20[0x18];
    unsigned char n38;                  // 0x38
    char _unk0x39[0x7];
    void* p40;                          // 0x40
    int n48;                            // 0x48
    char _unk0x4C[0x4];
    unsigned char n50;                  // 0x50
    char _unk0x51[0x7];
    unsigned char n58;                  // 0x58
    char _unk0x59[0x7];
    unsigned char n60;                  // 0x60
    char _unk0x61[0x27];
    unsigned char n88;                  // 0x88
};
struct Interface_14580E830
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual bool vf6(void*);
};
struct Interface_14580E830_1
{
    virtual void vf0();
    virtual void vf1();
    virtual bool vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
};

void* sub_00000001403430C0(void*, void*, void*);   // 0x00000001403430C0
void* sub_0000000140344E70(void*, void*);   // 0x0000000140344E70
void sub_000000014038C0B0(void*);   // 0x000000014038C0B0
bool sub_000000014067AF40(void*);   // 0x000000014067AF40
void* sub_0000000140824820(void*, void*, void*);   // 0x0000000140824820
void sub_0000000141019180(void*);   // 0x0000000141019180
void sub_000000014378FA40(void*);   // 0x000000014378FA40
int sub_000000014378FBE0(int);   // 0x000000014378FBE0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
int sub_000000014577F3A0();   // 0x000000014577F3A0
bool sub_00000001457AB2E0(void*);   // 0x00000001457AB2E0
bool sub_00000001457AB320(void*);   // 0x00000001457AB320

// 0x000000014580E830
void sub_000000014580E830(Object_14580E830* pArg1)
{
    if (sub_000000014577F3A0() && sub_000000014577F3A0() <= 1)
    {
        LogWrite("Telemetry", 1, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\telemetry-sdk-cpp\\1bb8fe7\\src\\service\\service_thread_internal.cpp", 65, "Starting ServiceThreadInternal");
    }
    if (pArg1->p40)
    {
        sub_000000014378FA40(pArg1->p40);
    }
    sub_000000014378FBE0(pArg1->n48);
    if (sub_000000014067AF40(&pArg1->n60))
    {
        sub_000000014038C0B0(&pArg1->n60);
    }
    int nLocal1 = 10;
    void* pLocal2;
    sub_00000001403430C0(&pLocal2, &nLocal1, 0);
    while (!sub_00000001457AB2E0(pArg1->p10) && pArg1->n38)
    {
        ((Interface_14580E830*)pArg1->p08)->vf6(&pArg1->n58);
        ((Interface_14580E830_1*)pArg1->p18)->vf2();
        void* pLocal4;
        void* pLocal5;
        void* pLocal3 = sub_00000001457AB320(pArg1->p10) ? sub_0000000140824820(&pLocal4, &pLocal2, 0) : sub_0000000140344E70(&pLocal5, &pArg1->n50);
        sub_0000000141019180(pLocal3);
    }
    while (((Interface_14580E830*)pArg1->p08)->vf6(&pArg1->n58))
    {
        ((Interface_14580E830_1*)pArg1->p18)->vf2();
    }
    ((Interface_14580E830_1*)pArg1->p18)->vf5();
    unsigned char nLocal6 = 0;
    do
    {
        nLocal6 = (unsigned char)((Interface_14580E830_1*)pArg1->p18)->vf2();
    } while (nLocal6);
    if (sub_000000014067AF40(&pArg1->n88))
    {
        sub_000000014038C0B0(&pArg1->n88);
    }
}
