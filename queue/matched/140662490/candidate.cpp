// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

enum class E8 : unsigned char {};
struct Buffer;
struct D2ClientGlobalsStrc;
struct Source_1403BE870;
struct Object_140383FB0;
struct Object_1403D4670;
struct Object_140662490;
struct Object_140662490_1;
struct Object_140662490_2;
struct Object_140662490_3;
struct Object_140662490_4;
struct Object_140383FB0
{
    Object_140383FB0(const char*, void*);   // 0x0000000140383FB0
    Object_140383FB0(Source_1403BE870*);   // 0x00000001403BE870
    Object_140383FB0(const Object_140383FB0&);
    void* _unk0x00[35];
};
struct Object_140662490
{
    char _unk0x00[0x9CF];
    E8 n9CF;                            // 0x9CF
};
struct Object_140662490_1
{
    long long _unk0x00[5];
};
struct Object_140662490_2
{
    long long _unk0x00[5];
};
struct Object_140662490_3
{
    long long _unk0x00[5];
};
struct Object_140662490_4
{
    long long _unk0x00[5];
};

D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* c_str(void*);   // 0x000000014033DC20
bool sub_000000014036A8A0(Object_140383FB0);   // 0x000000014036A8A0
// iblis: differs an object is passed by value
void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
void sub_000000014294DFB0();   // 0x000000014294DFB0
bool Button(void*, void*);   // 0x000000014294EC40
void* sub_000000014376CC50(void*, void*, ...);   // 0x000000014376CC50

// 0x0000000140662490
void sub_0000000140662490()
{
    int nLocal1 = ((Object_140662490*)GetGlobalInitParams())->n9CF == (E8)3 ? 5 : 3;
    void* pLocal2;
    if (Button((void*)"Fill all stashes", sub_00000001403D4670((Object_1403D4670*)(&pLocal2), 0.0f, 0.0f)))
    {
        unsigned char nLocal3;
        sub_000000014036A8A0(Object_140383FB0("stashfill", Allocator_143E5C680(&nLocal3)));
    }
    void* pLocal4;
    if (Button((void*)"Wipe all stashes", sub_00000001403D4670((Object_1403D4670*)(&pLocal4), 0.0f, 0.0f)))
    {
        unsigned char nLocal5;
        sub_000000014036A8A0(Object_140383FB0("stashwipe", Allocator_143E5C680(&nLocal5)));
    }
    sub_000000014294DFB0();
    void* pLocal6;
    if (Button((void*)"Fill personal stash", sub_00000001403D4670((Object_1403D4670*)(&pLocal6), 0.0f, 0.0f)))
    {
        unsigned char nLocal7;
        sub_000000014036A8A0(Object_140383FB0("stashfill 0", Allocator_143E5C680(&nLocal7)));
    }
    void* pLocal8;
    if (Button((void*)"Wipe personal stash", sub_00000001403D4670((Object_1403D4670*)(&pLocal8), 0.0f, 0.0f)))
    {
        unsigned char nLocal9;
        sub_000000014036A8A0(Object_140383FB0("stashwipe 0", Allocator_143E5C680(&nLocal9)));
    }
    sub_000000014294DFB0();
    int nLocal10 = 1;
    for (; nLocal10 <= nLocal1; ++nLocal10)
    {
        Object_140662490_1 tLocal11;
        sub_000000014376CC50(&tLocal11, (void*)"Fill Shared Stash %d", nLocal10);
        void* pLocal13;
        void* pLocal12 = sub_00000001403D4670((Object_1403D4670*)(&pLocal13), 0.0f, 0.0f);
        void* pLocal14 = c_str(&tLocal11);
        if (Button(pLocal14, pLocal12))
        {
            Object_140662490_2 tLocal15;
            sub_000000014376CC50(&tLocal15, (void*)"stashfill %d", nLocal10);
            sub_000000014036A8A0(Object_140383FB0((Source_1403BE870*)&tLocal15));
            FreeBuffer(*(Buffer*)(&tLocal15));
        }
        Object_140662490_3 tLocal16;
        sub_000000014376CC50(&tLocal16, (void*)"Wipe Shared Stash %d", nLocal10);
        void* pLocal18;
        void* pLocal17 = sub_00000001403D4670((Object_1403D4670*)(&pLocal18), 0.0f, 0.0f);
        void* pLocal19 = c_str(&tLocal16);
        if (Button(pLocal19, pLocal17))
        {
            Object_140662490_4 tLocal20;
            sub_000000014376CC50(&tLocal20, (void*)"stashwipe %d", nLocal10);
            sub_000000014036A8A0(Object_140383FB0((Source_1403BE870*)&tLocal20));
            FreeBuffer(*(Buffer*)(&tLocal20));
        }
        sub_000000014294DFB0();
        FreeBuffer(*(Buffer*)(&tLocal16));
        FreeBuffer(*(Buffer*)(&tLocal11));
    }
}
