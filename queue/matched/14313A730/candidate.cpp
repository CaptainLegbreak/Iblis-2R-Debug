// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403977E0;
struct Object_14313A730;
struct Object_14313A730_1;
struct Object_14313A730_2;
struct Object_14313C4C0_This;
struct Object_14313C4C0_This
{
    void* sub_000000014313C4C0(void*);   // 0x000000014313C4C0
    char _unk0x00[0x8];
};
struct Object_14313A730_2
{
    unsigned char n00;                      // 0x00
};
struct Object_14313A730_1
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_14313A730
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x17];
    unsigned char n20;                      // 0x20
};

void* sub_00000001403963A0(void*);   // 0x00000001403963A0
void* sub_00000001403977E0(Object_1403977E0*);   // 0x00000001403977E0
void sub_0000000140398420(void*, void*);   // 0x0000000140398420
void sub_000000014313AA20(void*);   // 0x000000014313AA20
bool sub_000000014313AA70(void*);   // 0x000000014313AA70
void sub_000000014313B800(void*, void*, unsigned char);   // 0x000000014313B800
bool sub_000000014313BAF0(void*, void*);   // 0x000000014313BAF0
void* sub_000000014313BB40(void*);   // 0x000000014313BB40
void* sub_000000014313BB90(void*, void*, int);   // 0x000000014313BB90
void* sub_000000014313C370(void*, void*);   // 0x000000014313C370
void* sub_000000014313C530(void*, void*, void*);   // 0x000000014313C530

// 0x000000014313A730
void sub_000000014313A730(Object_14313A730* pArg1)
{
    void* pLocal1 = &pArg1->n08;
    void* pLocal2;
    sub_000000014313C370(pLocal1, &pLocal2);
    void* pLocal3;
    while (sub_000000014313BAF0(&pLocal2, ((Object_14313C4C0_This*)(&pArg1->n08))->sub_000000014313C4C0(&pLocal3)))
    {
        if (!sub_000000014313AA70(sub_000000014313BB40(&pLocal2)))
        {
            void* pLocal4 = &pArg1->n20;
            sub_0000000140398420(pLocal4, &((Object_14313A730_1*)sub_000000014313BB40(&pLocal2))->n10);
            Object_14313A730_2 tLocal5 = {};
            unsigned char nLocal6 = tLocal5.n00;
            unsigned char nLocal7 = nLocal6;
            void* pLocal8 = sub_00000001403977E0((Object_1403977E0*)(&pArg1->n20));
            void* pLocal9 = sub_00000001403963A0(&pArg1->n20);
            sub_000000014313B800(pLocal9, pLocal8, nLocal7);
            sub_000000014313AA20(sub_000000014313BB40(&pLocal2));
            void* pLocal10 = &pArg1->n08;
            void* pLocal11 = pLocal2;
            void* pLocal12;
            pLocal2 = *(void**)sub_000000014313C530(pLocal10, &pLocal12, pLocal11);
        }
        else
        {
            void* pLocal13;
            sub_000000014313BB90(&pLocal2, &pLocal13, 0);
        }
    }
}
