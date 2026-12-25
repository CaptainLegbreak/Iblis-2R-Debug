// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_14038C1A0;
struct Object_1457DEBE0;
struct Object_1457DEBE0_1;
struct Object_1457DEBE0_2;
struct Object_1457DEBE0_3;
struct Object_1457DEBE0
{
    void* _unk0x00[5];
};
struct Object_1457DEBE0_1
{
    void* _unk0x00[5];
};
struct Object_1457DEBE0_2
{
    void* _unk0x00[5];
};
struct Object_1457DEBE0_3
{
    long long _unk0x00[5];
};

extern char g_00000001494A98D5[];   // 0x00000001494A98D5
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void* sub_0000000140335390(void*, void*);   // 0x0000000140335390
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014038C1A0(void*, Object_14038C1A0*);   // 0x000000014038C1A0
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void* sub_00000001403FEA90(void*, void*);   // 0x00000001403FEA90
void* sub_0000000140583050(void*, void*);   // 0x0000000140583050
void* sub_0000000140583090(void*, void*, void*);   // 0x0000000140583090
void* sub_00000001457D2340(void*, void*, ...);   // 0x00000001457D2340

// 0x00000001457DEBE0
void* sub_00000001457DEBE0(void* pArg1, int nArg2)
{
    switch (nArg2)
    {
    case 1:
        unsigned char nLocal1;
        String_143E5C680(pArg1, (void const*)"avg", (unsigned long long)Allocator_143E5C680(&nLocal1));
        return pArg1;
    case 2:
        unsigned char nLocal2;
        String_143E5C680(pArg1, (void const*)"min", (unsigned long long)Allocator_143E5C680(&nLocal2));
        return pArg1;
    case 3:
        unsigned char nLocal3;
        String_143E5C680(pArg1, (void const*)"max", (unsigned long long)Allocator_143E5C680(&nLocal3));
        return pArg1;
    case 4:
        unsigned char nLocal4;
        String_143E5C680(pArg1, (void const*)"sum", (unsigned long long)Allocator_143E5C680(&nLocal4));
        return pArg1;
    default:
    {
            Object_1457DEBE0 tLocal5;
            unsigned char nLocal6;
        String_143E5C680(&tLocal5, g_00000001494A98D5, (unsigned long long)Allocator_143E5C680(&nLocal6));
        unsigned long long nLocal7 = 0;
        for (; nLocal7 < 4; ++nLocal7)
        {
            if ((long long)nArg2 & 1ULL << nLocal7)
            {
                if (!sub_00000001403975D0(&tLocal5))
                {
                    sub_00000001403FEA90(&tLocal5, (void*)"|");
                }
                    Object_1457DEBE0_1 tLocal8;
                sub_000000014038C1A0(&tLocal5, (Object_14038C1A0*)sub_00000001457DEBE0(&tLocal8, *(int*)((char*)&nLocal7 + 0)));
                FreeBuffer(*(Buffer*)(&tLocal8));
            }
        }
        if ((long long)nArg2 & 0xFFFFFFFFFFFFFFF0ULL)
        {
            if (!sub_00000001403975D0(&tLocal5))
            {
                sub_00000001403FEA90(&tLocal5, (void*)"|");
            }
                Object_1457DEBE0_2 tLocal9;
            sub_000000014038C1A0(&tLocal5, (Object_14038C1A0*)sub_00000001457D2340(&tLocal9, (void*)"0x%X", (void*)((long long)nArg2 & 0xFFFFFFFFFFFFFFF0ULL)));
            FreeBuffer(*(Buffer*)(&tLocal9));
        }
            Object_1457DEBE0_3 tLocal10;
        sub_0000000140335390(pArg1, sub_0000000140583050(sub_0000000140583090(&tLocal10, (void*)"(", &tLocal5), (void*)")"));
        FreeBuffer(*(Buffer*)(&tLocal10));
        FreeBuffer(*(Buffer*)(&tLocal5));
        return pArg1;
    }
    }
}
