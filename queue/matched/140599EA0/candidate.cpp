// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct D2ClientGlobalsStrc;
struct Object_140599EA0;
struct Object_140599EA0_1;
struct Object_140599EA0_2;
struct Object_140599EA0_3;
struct Object_140599EA0_4;
struct Object_140599EA0_5;
struct Object_140599EA0
{
    long long _unk0x00[5];
};
struct Object_140599EA0_1
{
    char _unk0x00[0x1A38];
    unsigned char n1A38;                // 0x1A38
};
struct Object_140599EA0_2
{
    void* _unk0x00[3];
};
struct Object_140599EA0_3
{
    int n00;                            // 0x00
};
struct Object_140599EA0_4
{
    void* p00;                          // 0x00
};
struct Object_140599EA0_5
{
    unsigned char n00;                  // 0x00
};

extern char g_0000000145C39366[];   // 0x0000000145C39366
extern char g_0000000145C39367[];   // 0x0000000145C39367
D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* c_str(void*);   // 0x000000014033DC20
void* sub_000000014033EFC0(void*);   // 0x000000014033EFC0
void* sub_000000014036ABB0(void*, void*);   // 0x000000014036ABB0
void sub_00000001403871D0(void*);   // 0x00000001403871D0
void* sub_000000014050A820(void*);   // 0x000000014050A820
void* sub_000000014059BA30(void*, void*);   // 0x000000014059BA30
void* sub_000000014059CD00(void*, void*, void*);   // 0x000000014059CD00

// 0x0000000140599EA0
void sub_0000000140599EA0(Object_140599EA0_4* pArg1, Object_140599EA0_5* pArg2, void* pArg3)
{
    unsigned short nLocal2;
    void* pLocal1 = Allocator_143E5C680(&nLocal2);
    Object_140599EA0 tLocal3;
    String_143E5C680(&tLocal3, !pArg3 ? (void*)(&((Object_140599EA0_1*)GetGlobalInitParams())->n1A38) : (void*)pArg3, (unsigned long long)pLocal1);
    sub_000000014059CD00(&tLocal3, (void*)"\"", g_0000000145C39366);
    sub_000000014059CD00(&tLocal3, (void*)"'", g_0000000145C39367);
    if (sub_000000014033EFC0(&tLocal3) > (void*)0)
    {
        Object_140599EA0_2 tLocal4;
        sub_000000014036ABB0(&tLocal4, c_str(&tLocal3));
        if (sub_000000014050A820(&tLocal4) == (void*)2)
        {
            void* pLocal5;
            *(int*)((char*)&pLocal5 + 0) = ((Object_140599EA0_3*)sub_000000014059BA30(&tLocal4, 0))->n00;
            (*(int*)((char*)&pLocal5 + 4)) = ((Object_140599EA0_3*)sub_000000014059BA30(&tLocal4, (void*)1))->n00;
            pArg1->p00 = pLocal5;
            pArg2->n00 = 1;
        }
        sub_00000001403871D0(&tLocal4);
    }
    FreeBuffer(*(Buffer*)(&tLocal3));
}
