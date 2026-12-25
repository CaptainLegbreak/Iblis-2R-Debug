// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Buffer;
struct Object_1457E0660;
struct Object_1457E0660_1;
struct Object_1457E0660_2;
struct Object_1457E0660_3;
struct Object_1457E0660_4;
struct Value_1403353E0
{
    Value_1403353E0(void const*, unsigned long long);   // 0x00000001403353E0
    // iblis: differs a constructor
    ~Value_1403353E0();   // 0x0000000140335510
    // iblis: differs a destructor
    void* _unk0x00;
    char _unk0x08[32];
};
struct Object_1457E0660
{
    long long _unk0x00[5];
};
struct Object_1457E0660_1
{
    long long _unk0x00[5];
};
struct Object_1457E0660_2
{
    long long _unk0x00[5];
};
struct Object_1457E0660_3
{
    long long _unk0x00[5];
};
struct Object_1457E0660_4
{
    long long _unk0x00[5];
};
struct Interface_1457E0660
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void* vf4(void*);
    virtual void* vf5(void*);
};
struct Interface_1457E0660_1
{
    virtual void vf0();
    virtual bool vf1();
    virtual void vf2();
    virtual void vf3();
    virtual bool vf4(const Value_1403353E0&, void*);
    virtual void vf5(const Value_1403353E0&, void*);
};

void* Allocator_143E5C680(void*);   // 0x0000000140335370
void* sub_0000000140335390(void*, void*);   // 0x0000000140335390
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void* c_str(void*);   // 0x000000014033DC20
void* sub_000000014033EFC0(void*);   // 0x000000014033EFC0
void sub_00000001403965F0(void*);   // 0x00000001403965F0
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void* String_000000014005D040(void*, void*);   // 0x00000001403B6390
void* sub_00000001403FEA90(void*, void*);   // 0x00000001403FEA90
bool sub_000000014579FD60(void*);   // 0x000000014579FD60
void* sub_00000001457F4800(void*, int, int);   // 0x00000001457F4800
int sub_00000001458123B0(void*, void*, int);   // 0x00000001458123B0

// 0x00000001457E0660
void* sub_00000001457E0660(void* pArg1, void* pArg2, unsigned char nArg3, void* pArg4)
{
    Object_1457E0660 tLocal1;
    InlineString16(&tLocal1);
    if (!nArg3)
    {
        Object_1457E0660_1 tLocal2;
        String_000000014005D040(&tLocal1, ((Interface_1457E0660*)pArg1)->vf5(&tLocal2));
        FreeBuffer(*(Buffer*)(&tLocal2));
    }
    else
    {
        Object_1457E0660_2 tLocal3;
        String_000000014005D040(&tLocal1, ((Interface_1457E0660*)pArg1)->vf4(&tLocal3));
        FreeBuffer(*(Buffer*)(&tLocal3));
    }
    if (sub_000000014579FD60(&tLocal1))
    {
        sub_00000001403965F0(&tLocal1);
    }
    if (sub_00000001403975D0(&tLocal1) && pArg4)
    {
        unsigned char nLocal4;
        ((Interface_1457E0660_1*)pArg4)->vf5({ (void const*)"source_id", (unsigned long long)Allocator_143E5C680(&nLocal4) }, &tLocal1);
    }
    if (sub_000000014579FD60(&tLocal1))
    {
        sub_00000001403965F0(&tLocal1);
    }
    if (sub_00000001403975D0(&tLocal1))
    {
        int nLocal5 = -0x2A4E534C;
        Object_1457E0660_3 tLocal6;
        ((Interface_1457E0660*)pArg1)->vf5(&tLocal6);
        void* pLocal7 = &tLocal6;
        void* pLocal8 = sub_000000014033EFC0(pLocal7);
        void* pLocal9 = c_str(pLocal7);
        int nLocal10 = sub_00000001458123B0(pLocal9, pLocal8, nLocal5);
        Object_1457E0660_4 tLocal11;
        String_000000014005D040(&tLocal1, sub_00000001457F4800(&tLocal11, nLocal10, nLocal5));
        FreeBuffer(*(Buffer*)(&tLocal11));
        unsigned char nLocal12 = 0;
        if (pArg4)
        {
            unsigned char nLocal13;
            nLocal12 = (unsigned char)((Interface_1457E0660_1*)pArg4)->vf4({ (void const*)"source_id", (unsigned long long)Allocator_143E5C680(&nLocal13) }, &tLocal1);
        }
        if (!nLocal12 || ((Interface_1457E0660_1*)pArg4)->vf1())
        {
            sub_00000001403FEA90(&tLocal1, (void*)"-ephemeral");
        }
        FreeBuffer(*(Buffer*)(&tLocal6));
    }
    sub_0000000140335390(pArg2, &tLocal1);
    FreeBuffer(*(Buffer*)(&tLocal1));
    return pArg2;
}
