// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_145292000;
struct Object_145292000_1;
struct Object_145292000_2;
struct Object_145292000_3;
struct Object_145292000_3
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    unsigned char n10;                      // 0x10
    char _unk0x11[0x27];
    unsigned char n38;                      // 0x38
};
struct Object_145292000_2
{
    char _unk0x00[0x20];
};
struct Object_145292000_1
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
};
struct Object_145292000
{
    char _unk0x00[0x58];
    unsigned char n58;                      // 0x58
};
struct Buffer
{
    char _unk0x00[0x28];
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs the result is used here
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* Erase(void*, void*);   // 0x00000001403BFE60
void sub_0000000140477370(void*);   // 0x0000000140477370
// iblis: differs a destructor, called for a part of the object
void* sub_0000000143C62DC0(void*, void*);   // 0x0000000143C62DC0
// iblis: differs this caller does not show the class behind the pointer
void* sub_000000014524C9A0(void*, void*);   // 0x000000014524C9A0

// 0x0000000145292000
void sub_0000000145292000(Object_145292000_3* pArg1, Object_145292000_1* pArg2)
{
    Object_145292000* pLocal1 = (Object_145292000*)(&pArg2->n08);
    Object_145292000_2 tLocal2;
    sub_000000014524C9A0(&tLocal2, &pLocal1->n58);
    pArg1->p08 = pArg2->p00;
    Buffer tLocal3;
    unsigned char nLocal4;
    sub_00000001403353E0(&tLocal3, (void const*)"toon_name", (unsigned long long)sub_0000000140335370(&nLocal4));
    Erase(&pArg1->n10, sub_0000000143C62DC0(&tLocal2, &tLocal3));
    FreeBuffer(tLocal3);
    Buffer tLocal5;
    unsigned char nLocal6;
    sub_00000001403353E0(&tLocal5, (void const*)"guid", (unsigned long long)sub_0000000140335370(&nLocal6));
    Erase(&pArg1->n38, sub_0000000143C62DC0(&tLocal2, &tLocal5));
    FreeBuffer(tLocal5);
    sub_0000000140477370(&tLocal2);
}
