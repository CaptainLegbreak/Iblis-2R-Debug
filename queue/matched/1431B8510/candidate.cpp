// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_1431B8510;
struct Object_1431B8510_1;
struct Object_1431B8510_2;
struct Object_1431B8510_2
{
    char _unk0x00[0x98];
    unsigned char n98;                      // 0x98
};
struct Object_1431B8510_1
{
    void* _unk0x00[2];
};
struct Object_1431B8510
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    void* p10;                              // 0x10
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000143165FE0(void*, int);   // 0x0000000143165FE0
void sub_0000000143191B10(void*);   // 0x0000000143191B10
void* sub_00000001431B7AF0(void*, void*, void*);   // 0x00000001431B7AF0
void sub_00000001431B9410(void*);   // 0x00000001431B9410
void* sub_00000001431BA3D0(void*, void*);   // 0x00000001431BA3D0
// iblis: differs this caller does not show the class behind the pointer
void* sub_00000001431BA630(void*);   // 0x00000001431BA630
void* sub_00000001431BACC0(void*);   // 0x00000001431BACC0

// 0x00000001431B8510
void sub_00000001431B8510(Object_1431B8510_2* pArg1, int nArg2, int nArg3, void* buffer)
{
#line 56 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\include\\D2Render\\popcorn_billboard_policy.h"
    D2_ASSERT(buffer != nullptr);
    void* pLocal1 = sub_0000000143165FE0((void*)24, 8);
    if (pLocal1)
    {
        void* pLocal2 = sub_0000000140335550((void*)24, pLocal1);
        Object_1431B8510* pLocal3 = (Object_1431B8510*)sub_00000001431BACC0(pLocal2);
        pLocal3->n08 = nArg2;
        pLocal3->n0C = nArg3;
        pLocal3->p10 = buffer;
        void* pLocal4 = (void*)sub_00000001431B9410;
        Object_1431B8510_1 tLocal5;
        sub_00000001431B7AF0(&tLocal5, pLocal3, &pLocal4);
        void* pLocal6 = &pArg1->n98;
        sub_00000001431BA3D0(pLocal6, sub_00000001431BA630(&tLocal5));
        sub_0000000143191B10(&tLocal5);
    }
}
