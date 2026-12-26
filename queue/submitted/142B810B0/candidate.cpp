// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14033A3B0;
struct Object_14309C340;
struct Object_14309C340_3;
struct Object_14309C340_4;
struct Object_142B810B0;
struct Object_142B810B0_1;
struct Object_142B810B0_1;
struct Object_142B810B0_3;
struct Object_142B810B0_4;
struct Object_142B810B0_5;
struct Object_142B810B0
{
    void* _unk0x00[2];
};
struct Object_142B810B0_1
{
    char _unk0x00[0x88];
    void* p88;                          // 0x88
    void* p90;                          // 0x90
    char _unk0x98[0x60];
};
struct Object_142B810B0_3
{
    char _unk0x00[0x88];
    void* p88;                          // 0x88
    char _unk0x90[0x40];
    void* pD0;                          // 0xD0
};
struct Object_142B810B0_4
{
    char _unk0x00[0x2E40];
    void* p2E40;                        // 0x2E40
    char _unk0x2E48[0x23740];
    unsigned char n26588;               // 0x26588
};
struct Object_142B810B0_5
{
    char _unk0x00[0x120];
    void* p120;                         // 0x120
};

struct Temp_142B6E870
{
    Temp_142B6E870(void*);   // 0x0000000142B6DA60
    // iblis: differs a constructor
    ~Temp_142B6E870();   // 0x0000000142B6E870
    void* aData[1];
};
Temp_142B6E870 Made_142C86F30(void*);   // 0x0000000142C86F30
// iblis: differs a constructor
extern char g_00000001479BDEB8[];   // 0x00000001479BDEB8
void* ZoneScoped(Object_14033A3B0*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void sub_0000000142B6E870(void*);   // 0x0000000142B6E870
void* sub_0000000142B6F900(void*);   // 0x0000000142B6F900
void* sub_0000000142C86EF0(void*, void*);   // 0x0000000142C86EF0
void* sub_0000000142C86F30(void*, void*);   // 0x0000000142C86F30
void* sub_0000000142CA1670(void*, void*);   // 0x0000000142CA1670
void* sub_000000014309C340(Object_14309C340*, void*, Object_14309C340_3*, void*, Object_14309C340_4*);   // 0x000000014309C340

namespace Renderer { void* CreateRenderPipeline(Object_142B810B0_4* pArg1, void* pArg2, void* pArg3, Object_142B810B0_3* pArg4); }
// 0x0000000142B810B0
void* Renderer::CreateRenderPipeline(Object_142B810B0_4* pArg1, void* pArg2, void* pArg3, Object_142B810B0_3* pArg4)
{
    Object_142B810B0 tLocal1;
    ZoneScoped((Object_14033A3B0*)(&tLocal1), g_00000001479BDEB8, 1);
    void* pLocal2;
    sub_0000000142C86F30(&pLocal2, 0);
    Object_142B810B0_1 tLocal3;
    tLocal3 = *(Object_142B810B0_1*)pArg3;
    tLocal3.p88 = pArg4->p88;
    tLocal3.p90 = pArg4->pD0;
    void* pLocal4 = &pArg1->n26588;
    void* pLocal5;
    sub_0000000142CA1670(&pLocal2, sub_000000014309C340((Object_14309C340*)pLocal4, &pLocal5, (Object_14309C340_3*)(&tLocal3), pArg4, (Object_14309C340_4*)pArg1->p2E40));
    sub_0000000142B6E870(&pLocal5);
    sub_0000000142C86EF0(pArg2, (void*)&(const Temp_142B6E870&)(((Object_142B810B0_5*)sub_0000000142B6F900(&pLocal2))->p120 ? Temp_142B6E870(&pLocal2) : Made_142C86F30(0)));
    sub_0000000142B6E870(&pLocal2);
    sub_000000014033AAB0(&tLocal1);
    return pArg2;
}
