// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_1410249D0;
struct Object_142AB98C0;
struct Object_142AB98C0_1;
struct Object_142AB98C0_2;
struct Object_142AB98C0_3;
struct Object_142AB98C0_4;
struct Object_142AB98C0_5;
struct Object_142AE29E0_1;
struct Object_142AB98C0_5
{
    void* _unk0x00[2];
};
struct Object_142AB98C0_4
{
    char _unk0x00[0x31C];
    unsigned char n31C;                     // 0x31C
};
struct Object_142AB98C0_3
{
    char _unk0x00[0x318];
    int n318;                               // 0x318
};
struct Object_142AB98C0_2
{
    char _unk0x00[0x314];
    int n314;                               // 0x314
};
struct Object_142AB98C0_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_142AB98C0
{
    void* _unk0x00[2];
};
struct Buffer
{
    char _unk0x00[0x28];
};
struct Object_1410249D0
{
    unsigned char n00;                      // 0x00
};

extern char g_000000014AFC1A30[];   // 0x000000014AFC1A30
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_0000000140344000(void*, void*);   // 0x0000000140344000
void sub_00000001410249D0(Object_1410249D0*, int*, int*);   // 0x00000001410249D0
void* sub_0000000142ABD220(void*, void*, void*);   // 0x0000000142ABD220
void sub_0000000142AC3F80(void*, void*, void*);   // 0x0000000142AC3F80
void* sub_0000000142ACF780(void*);   // 0x0000000142ACF780
void sub_0000000142AD8460(void*);   // 0x0000000142AD8460
void sub_0000000142AD84A0(void*);   // 0x0000000142AD84A0
void* sub_0000000142AD8B80(void*);   // 0x0000000142AD8B80
void sub_0000000142ADEEC0(void*, void*);   // 0x0000000142ADEEC0
void* sub_0000000142AE29E0(Object_142AE29E0_1*);   // 0x0000000142AE29E0
class Renderer
{
public:
    static unsigned char* GetInstance();   // 0x0000000142B78350
};
void* sub_000000014376CC50(void*, void*, ...);   // 0x000000014376CC50

// 0x0000000142AB98C0
void sub_0000000142AB98C0(int nArg1)
{
    Object_142AB98C0 tLocal1;
    sub_0000000142ACF780(&tLocal1);
    Buffer tLocal2;
    void* pLocal3 = sub_000000014033DC20(sub_000000014376CC50(&tLocal2, (void*)"%s-%03d", sub_000000014033DC20(sub_0000000142AE29E0((Object_142AE29E0_1*)g_000000014AFC1A30)), nArg1));
    void* pLocal4 = &((Object_142AB98C0_1*)sub_0000000142AD8B80(&tLocal1))->n08;
    sub_0000000142AC3F80(pLocal4, pLocal3, (void*)"jpg");
    FreeBuffer(tLocal2);
    Object_1410249D0* pLocal5 = (Object_1410249D0*)Renderer::GetInstance();
    int nLocal6;
    int nLocal7;
    sub_00000001410249D0(pLocal5, &nLocal7, &nLocal6);
    int nLocal8 = 0x500;
    int nLocal9 = *(int*)sub_0000000140344000(&nLocal7, &nLocal8);
    ((Object_142AB98C0_2*)sub_0000000142AD8B80(&tLocal1))->n314 = nLocal9;
    int nLocal10 = 720;
    int nLocal11 = *(int*)sub_0000000140344000(&nLocal6, &nLocal10);
    ((Object_142AB98C0_3*)sub_0000000142AD8B80(&tLocal1))->n318 = nLocal11;
    ((Object_142AB98C0_4*)sub_0000000142AD8B80(&tLocal1))->n31C = 75;
    unsigned char* pLocal12 = Renderer::GetInstance();
    Object_142AB98C0_5 tLocal13;
    sub_0000000142ABD220(&tLocal13, &tLocal1, nullptr);
    sub_0000000142ADEEC0(pLocal12, &tLocal13);
    sub_0000000142AD84A0(&tLocal13);
    sub_0000000142AD8460(&tLocal1);
}
