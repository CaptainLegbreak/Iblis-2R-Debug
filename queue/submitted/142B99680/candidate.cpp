// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_14106F6E0;
struct sub_0000000142FA4240_Object;
struct Buffer
{
    char _unk0x00[0x28];
};
struct Object_14106F6E0
{
    unsigned char n00;                      // 0x00
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs the result is used here
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_00000001404ED230(void*, void*, void*);   // 0x00000001404ED230
void* sub_0000000140502C70(void*, void*, void*);   // 0x0000000140502C70
void* sub_000000014106F6E0(Object_14106F6E0*);   // 0x000000014106F6E0
class Renderer
{
public:
    static unsigned char* GetInstance();   // 0x0000000142B78350
};
void sub_0000000142FA4240(sub_0000000142FA4240_Object*, float, int);   // 0x0000000142FA4240
float sub_000000014376F5F0(void*, void*);   // 0x000000014376F5F0

// 0x0000000142B99680
void sub_0000000142B99680(void** pArg1, int nArg2)
{
    unsigned char nLocal1;
    void* pLocal2 = sub_0000000140335370(&nLocal1);
    void* pLocal3 = pArg1[0];
    Buffer tLocal4;
    sub_00000001403353E0(&tLocal4, (void const*)pLocal3, (unsigned long long)pLocal2);
    float fLocal5 = sub_000000014376F5F0(&tLocal4, nullptr);
    FreeBuffer(tLocal4);
    sub_0000000142FA4240_Object* pLocal6 = (sub_0000000142FA4240_Object*)sub_000000014106F6E0((Object_14106F6E0*)Renderer::GetInstance());
    int nLocal7 = 5;
    int nLocal8 = 0;
    int nLocal9 = (int)fLocal5;
    int nLocal10 = *(int*)sub_0000000140502C70(&nLocal9, &nLocal8, &nLocal7);
    float fLocal11 = 1.0f;
    float fLocal12 = 0.0f;
    float fLocal13 = fLocal5 - (float)nLocal10;
    fLocal5 = *(float*)sub_00000001404ED230(&fLocal13, &fLocal12, &fLocal11);
    sub_0000000142FA4240(pLocal6, fLocal5, nLocal10);
}
