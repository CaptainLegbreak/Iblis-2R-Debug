// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143996F60;
struct Object_143996F60_1;
struct Object_143996F60_2;
struct Object_143996F60_2
{
    virtual void* Slot0(int);
};
struct Object_143996F60_1
{
    virtual void* Slot0(int);
};
struct Object_143996F60
{
    void* p00;                              // 0x00
    char _unk0x08[0x28];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x27];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x67];
    unsigned char nC0;                      // 0xC0
    char _unk0xC1[0x27];
    unsigned char nE8;                      // 0xE8
    char _unk0xE9[0x1F];
    unsigned char n108;                     // 0x108
    char _unk0x109[0x1F];
    unsigned char n128;                     // 0x128
    char _unk0x129[0x1F];
    unsigned char n148;                     // 0x148
    char _unk0x149[0x2B];
    unsigned char n174;                     // 0x174
    char _unk0x175[0x3];
    Object_143996F60_2* p178;               // 0x178
    char _unk0x180[0x8];
    unsigned char n188;                     // 0x188
    char _unk0x189[0xF];
    unsigned char n198;                     // 0x198
    char _unk0x199[0xF];
    unsigned char n1A8;                     // 0x1A8
    char _unk0x1A9[0x27];
    unsigned char n1D0;                     // 0x1D0
    char _unk0x1D1[0xF];
    Object_143996F60_1* p1E0;               // 0x1E0
};

extern char g_00000001483A4500[];   // 0x00000001483A4500
void operator delete(void*, unsigned long long);   // 0x00000001437D55F0
void sub_000000014383F980(void*);   // 0x000000014383F980
void sub_0000000143858CD0(void*);   // 0x0000000143858CD0
// iblis: differs a destructor, called for a part of the object
void sub_0000000143925820(void*);   // 0x0000000143925820
void sub_0000000143934E90(void*);   // 0x0000000143934E90
void sub_000000014398D930(void*);   // 0x000000014398D930
void sub_000000014399C260(void*);   // 0x000000014399C260
void sub_000000014399C290(void*);   // 0x000000014399C290
void sub_000000014399C2C0(void*);   // 0x000000014399C2C0
void sub_000000014399C380(void*);   // 0x000000014399C380
void sub_000000014399C400(void*);   // 0x000000014399C400
void* sub_000000014399C7F0(void*, void*);   // 0x000000014399C7F0
void* sub_000000014399C8F0(void*, void*);   // 0x000000014399C8F0
void* sub_000000014399CF50(void*, int);   // 0x000000014399CF50
void* sub_000000014399E8F0(void*);   // 0x000000014399E8F0
void* sub_000000014399E930(void*);   // 0x000000014399E930

// 0x0000000143996F60
void sub_0000000143996F60(Object_143996F60* pArg1)
{
    pArg1->p00 = g_00000001483A4500;
    for (long long nLocal1 = 0; (unsigned long long)nLocal1 < (unsigned long long)sub_000000014399E930(&pArg1->n148); ++nLocal1)
    {
        if (*(void**)sub_000000014399C8F0(&pArg1->n148, (void*)nLocal1))
        {
            void* pLocal2 = *(void**)sub_000000014399C8F0(&pArg1->n148, (void*)nLocal1);
            void* pLocal3;
            if (pLocal2)
                pLocal3 = sub_000000014399CF50(pLocal2, 1);
            else
                pLocal3 = nullptr;
        }
    }
    for (long long nLocal4 = 0; (unsigned long long)nLocal4 < (unsigned long long)sub_000000014399E8F0(&pArg1->n128); ++nLocal4)
    {
        void* pLocal5 = *(void**)sub_000000014399C7F0(&pArg1->n128, (void*)nLocal4);
        operator delete(pLocal5, 72);
    }
    if (pArg1->p1E0)
    {
        Object_143996F60_1* pLocal6 = pArg1->p1E0;
        void* pLocal7;
        if (pLocal6)
            pLocal7 = pLocal6->Slot0(1);
        else
            pLocal7 = nullptr;
    }
    if (pArg1->n174)
    {
        Object_143996F60_2* pLocal8 = pArg1->p178;
        void* pLocal9;
        if (pLocal8)
            pLocal9 = pLocal8->Slot0(1);
        else
            pLocal9 = nullptr;
    }
    sub_0000000143925820(&pArg1->n1D0);
    sub_000000014399C2C0(&pArg1->n1A8);
    sub_000000014399C290(&pArg1->n198);
    sub_000000014399C260(&pArg1->n188);
    sub_000000014399C400(&pArg1->n148);
    sub_000000014399C380(&pArg1->n128);
    sub_0000000143934E90(&pArg1->n108);
    sub_0000000143934E90(&pArg1->nE8);
    sub_0000000143934E90(&pArg1->nC0);
    sub_000000014398D930(&pArg1->n58);
    sub_000000014383F980(&pArg1->n30);
    sub_0000000143858CD0(pArg1);
}
