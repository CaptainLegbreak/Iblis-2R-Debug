// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14394EB90;
struct Object_14394EB90_1;
struct Object_14394EB90
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    int n10;                            // 0x10
    int n14;                            // 0x14
    void* p18;                          // 0x18
    void* p20;                          // 0x20
    void* p28;                          // 0x28
    int n30;                            // 0x30
    int n34;                            // 0x34
    int n38;                            // 0x38
};
struct Object_14394EB90_1
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};

extern char g_0000000148350098[];   // 0x0000000148350098
void* operator new[](unsigned long long);   // 0x00000001437D56A0
// iblis: differs the way it is written here gives the same code, and the types are placeholders
void* dataWindow(void*);   // 0x00000001438408D0
void* channels(void*);   // 0x0000000143840A50
void* sub_000000014385DB50(void*, void*);   // 0x000000014385DB50
void* sub_000000014385E610(void*, void*);   // 0x000000014385E610
void* sub_000000014394E7E0(void*, void*);   // 0x000000014394E7E0
extern "C" double ceil(double);

// 0x000000014394EB90
void* sub_000000014394EB90(Object_14394EB90* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    sub_000000014385DB50(pArg1, pArg2);
    pArg1->p00 = g_0000000148350098;
    pArg1->n10 = *(int*)&pArg3;
    pArg1->n14 = *(int*)&pArg4;
    pArg1->p18 = 0;
    pArg1->p20 = 0;
    pArg1->p28 = channels(pArg2);
    void* pLocal1 = sub_000000014385E610(pArg3, pArg4);
    void* pLocal2 = sub_000000014394E7E0(sub_000000014394E7E0(pLocal1, (void*)(unsigned long long)ceil((double)(unsigned long long)pLocal1 * 0.01)), (void*)100);
    void* pLocal3 = operator new[]((unsigned long long)pLocal1);
    pArg1->p18 = pLocal3;
    void* pLocal4 = operator new[]((unsigned long long)pLocal2);
    pArg1->p20 = pLocal4;
    Object_14394EB90_1* pLocal5 = (Object_14394EB90_1*)dataWindow(pArg2);
    pArg1->n30 = pLocal5->n00;
    pArg1->n34 = pLocal5->n08;
    pArg1->n38 = pLocal5->n0C;
    return pArg1;
}
