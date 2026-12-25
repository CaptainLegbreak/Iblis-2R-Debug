// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) int __stdcall WSAPoll(void*, int, int);
extern "C" __declspec(dllimport) int __stdcall accept(void*, void*, void*);
struct Object_1439E8330;
struct Object_1439E8DE0;
struct Object_1439E8DE0_1;
struct Object_1439E8DE0_2;
struct Object_1439E8DE0
{
    void* p00;                          // 0x00
    unsigned short n08;                 // 0x08
    unsigned short _unk0x0A;
    int _unk0x0C;
    void* _unk0x10[1];
};
struct Object_1439E8DE0_1
{
    int n00;                            // 0x00
};
struct Object_1439E8DE0_2
{
    long long _unk0x00[16];
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001439E8220(void*);   // 0x00000001439E8220
void* sub_00000001439E8330(Object_1439E8330*, int);   // 0x00000001439E8330

// 0x00000001439E8DE0
void* sub_00000001439E8DE0(Object_1439E8DE0_1* pArg1)
{
    int nLocal2 = 128;
    Object_1439E8DE0 tLocal3;
    tLocal3.p00 = (void*)(long long)pArg1->n00;
    tLocal3.n08 = 768;
    if (WSAPoll(&tLocal3, 1, 10) > 0)
    {
        Object_1439E8DE0_2 tLocal5;
        int nLocal4 = accept((void*)(long long)pArg1->n00, &tLocal5, &nLocal2);
        if (nLocal4 == -1)
        {
            return 0;
        }
        void* pLocal1 = sub_00000001439E8220((void*)24);
        void* pLocal6 = sub_0000000140335550((void*)24, pLocal1);
        sub_00000001439E8330((Object_1439E8330*)pLocal6, nLocal4);
        return pLocal1;
    }
    else
    {
        return 0;
    }
}
