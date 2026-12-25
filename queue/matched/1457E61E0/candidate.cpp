// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_14033E540;
struct Object_14038C1A0;
struct Object_1457E61E0;
struct Object_1457E61E0_1;
struct Object_1457E61E0_2;
struct Object_1457E61E0_3;
struct Object_1457E61E0_4;
struct Object_1457E61E0_5;
struct Object_1457E61E0_6;
struct Object_1457E61E0_7;
struct Object_1457E61E0_8;
struct Object_1457E61E0_9;
struct Object_1457E61E0_10;
struct Object_1457E61E0_11;
struct Object_1457E61E0_12;
struct Object_1457E61E0
{
    void* _unk0x00[5];
};
struct Object_1457E61E0_1
{
    void* _unk0x00[5];
};
struct Object_1457E61E0_2
{
    void* _unk0x00[5];
};
struct Object_1457E61E0_3
{
    void* _unk0x00[5];
};
struct Object_1457E61E0_4
{
    void* _unk0x00[5];
};
struct Object_1457E61E0_5
{
    void* _unk0x00[5];
};
struct Object_1457E61E0_6
{
    void* _unk0x00[5];
};
struct Object_1457E61E0_7
{
    void* _unk0x00[5];
};
struct Object_1457E61E0_8
{
    void* _unk0x00[5];
};
struct Object_1457E61E0_9
{
    void* _unk0x00[5];
};
struct Object_1457E61E0_10
{
    void* _unk0x00[5];
};
struct Object_1457E61E0_11
{
    void* _unk0x00[5];
};
struct Object_1457E61E0_12
{
    long long _unk0x00[5];
};

extern char g_00000001494ABB8B[];   // 0x00000001494ABB8B
extern char g_00000001494ABBEA[];   // 0x00000001494ABBEA
extern char g_00000001494ABBEB[];   // 0x00000001494ABBEB
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void* sub_0000000140335390(void*, void*);   // 0x0000000140335390
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void* sub_000000014033E540(Object_14033E540*, void*, void*);   // 0x000000014033E540
void* sub_000000014038C1A0(void*, Object_14038C1A0*);   // 0x000000014038C1A0
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void* String_000000014005D040(void*, void*);   // 0x00000001403B6390
void* Erase(void*, void*);   // 0x00000001403BFE60
void* sub_00000001403FEA90(void*, void*);   // 0x00000001403FEA90
void* sub_0000000143F11640(void*, void*, void*, void*);   // 0x0000000143F11640
void* sub_00000001457D2340(void*, void*, ...);   // 0x00000001457D2340
bool sub_00000001457E5D40(void*);   // 0x00000001457E5D40
int sub_00000001457E5F00(void*);   // 0x00000001457E5F00
int sub_00000001457E5F80(void*);   // 0x00000001457E5F80
void* sub_00000001457E6000(void*, void*);   // 0x00000001457E6000
void* sub_00000001457E65C0(void*, void*, void*, void*);   // 0x00000001457E65C0

// 0x00000001457E61E0
void* sub_00000001457E61E0(void* pArg1, void* pArg2)
{
    Object_1457E61E0 tLocal1;
    InlineString16(&tLocal1);
    if (sub_00000001457E5D40(pArg1))
    {
        int nLocal2 = sub_00000001457E5F00(pArg1);
        if (nLocal2 > 0)
        {
            Object_1457E61E0_1 tLocal3;
            sub_000000014038C1A0(&tLocal1, (Object_14038C1A0*)sub_00000001457D2340(&tLocal3, (void*)"%lu", nLocal2));
            FreeBuffer(*(Buffer*)(&tLocal3));
            sub_00000001403FEA90(&tLocal1, (void*)".");
            Object_1457E61E0_2 tLocal4;
            sub_000000014038C1A0(&tLocal1, (Object_14038C1A0*)sub_00000001457D2340(&tLocal4, (void*)"%lu", sub_00000001457E5F80(pArg1)));
            FreeBuffer(*(Buffer*)(&tLocal4));
        }
        else
        {
            unsigned char nLocal6;
            Object_1457E61E0_3 tLocal5;
            String_143E5C680(&tLocal5, g_00000001494ABB8B, (unsigned long long)Allocator_143E5C680(&nLocal6));
            unsigned char nLocal8;
            Object_1457E61E0_4 tLocal7;
            String_143E5C680(&tLocal7, (void const*)"CurrentVersion", (unsigned long long)Allocator_143E5C680(&nLocal8));
            Object_1457E61E0_5 tLocal9;
            String_000000014005D040(&tLocal1, sub_00000001457E65C0(pArg1, &tLocal9, &tLocal7, &tLocal5));
            FreeBuffer(*(Buffer*)(&tLocal9));
            FreeBuffer(*(Buffer*)(&tLocal7));
            FreeBuffer(*(Buffer*)(&tLocal5));
        }
        sub_00000001403FEA90(&tLocal1, (void*)".");
        Object_1457E61E0_6 tLocal10;
        sub_000000014038C1A0(&tLocal1, (Object_14038C1A0*)sub_00000001457E6000(pArg1, &tLocal10));
        FreeBuffer(*(Buffer*)(&tLocal10));
        Object_1457E61E0_7 tLocal11;
        unsigned char nLocal12;
        String_143E5C680(&tLocal11, g_00000001494ABBEA, (unsigned long long)Allocator_143E5C680(&nLocal12));
        Object_1457E61E0_8 tLocal13;
        unsigned char nLocal14;
        String_143E5C680(&tLocal13, (void const*)"CSDVersion", (unsigned long long)Allocator_143E5C680(&nLocal14));
        Object_1457E61E0_9 tLocal15;
        sub_00000001457E65C0(pArg1, &tLocal15, &tLocal13, &tLocal11);
        FreeBuffer(*(Buffer*)(&tLocal13));
        FreeBuffer(*(Buffer*)(&tLocal11));
        if (!sub_00000001403975D0(&tLocal15))
        {
            void* pLocal16 = sub_000000014033E540((Object_14033E540*)(&tLocal15), (void*)"Service Pack ", 0);
            if (pLocal16 != (void*)-1)
            {
                Erase(&tLocal15, sub_0000000143F11640(&tLocal15, pLocal16, (void*)13, (void*)"SP"));
            }
            sub_00000001403FEA90(&tLocal1, (void*)"-");
            sub_000000014038C1A0(&tLocal1, (Object_14038C1A0*)(&tLocal15));
            unsigned char nLocal18;
            Object_1457E61E0_10 tLocal17;
            String_143E5C680(&tLocal17, g_00000001494ABBEB, (unsigned long long)Allocator_143E5C680(&nLocal18));
            unsigned char nLocal20;
            Object_1457E61E0_11 tLocal19;
            String_143E5C680(&tLocal19, (void const*)"CSDBuildNumber", (unsigned long long)Allocator_143E5C680(&nLocal20));
            Object_1457E61E0_12 tLocal21;
            String_000000014005D040(&tLocal15, sub_00000001457E65C0(pArg1, &tLocal21, &tLocal19, &tLocal17));
            FreeBuffer(*(Buffer*)(&tLocal21));
            FreeBuffer(*(Buffer*)(&tLocal19));
            FreeBuffer(*(Buffer*)(&tLocal17));
            if (!sub_00000001403975D0(&tLocal15))
            {
                sub_00000001403FEA90(&tLocal1, (void*)".");
                sub_000000014038C1A0(&tLocal1, (Object_14038C1A0*)(&tLocal15));
            }
        }
        FreeBuffer(*(Buffer*)(&tLocal15));
    }
    sub_0000000140335390(pArg2, &tLocal1);
    FreeBuffer(*(Buffer*)(&tLocal1));
    return pArg2;
}
