// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14035F4C0;
struct Object_1403DD070;
struct Object_1403DD070_1;
struct Object_1403DFAD0;
struct Object_1403DFAD0_1;
struct Object_1403DFAD0
{
    char _unk0x00[0x8];
    unsigned int n08;                   // 0x08
};
struct Object_1403DFAD0_1
{
    unsigned int n00;                   // 0x00
    char _unk0x04[0xA];
    unsigned short n0E;                 // 0x0E
};

void* sub_0000000140357490(void*);   // 0x0000000140357490
void* sub_000000014035F4C0(Object_14035F4C0*, void*);   // 0x000000014035F4C0
void* sub_00000001403DD070(Object_1403DD070_1*, Object_1403DD070*);   // 0x00000001403DD070
void sub_00000001403DF850(unsigned char*, int);   // 0x00000001403DF850
bool sub_00000001403E1400(unsigned int);   // 0x00000001403E1400
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x00000001403DFAD0
void sub_00000001403DFAD0(Object_1403DFAD0_1* pArg1, Object_1403DFAD0* pArg2, void* pArg3)
{
    void* pLocal1 = 0;
    if (sub_00000001403E1400(pArg2->n08))
    {
        pArg1->n0E = 0x1C05;
        void* pLocal2 = pArg1;
        sub_00000001403DF850((unsigned char*)pLocal2, pArg2->n08);
        pLocal1 = pArg1;
    }
    else
    {
        pArg1->n0E = 0xC05;
        pArg1->n00 = pArg2->n08;
        pLocal1 = sub_00000001403DD070((Object_1403DD070_1*)pArg3, (Object_1403DD070*)(unsigned long long)(pArg2->n08 + 1));
        sub_000000014035F4C0((Object_14035F4C0*)pArg1, pLocal1);
    }
    unsigned long long nLocal3 = (unsigned long long)pArg2->n08;
    void* pLocal4 = sub_0000000140357490(pArg2);
    memcpy(pLocal1, pLocal4, nLocal3);
    ((unsigned char*)pLocal1)[pArg2->n08] = 0;
}
