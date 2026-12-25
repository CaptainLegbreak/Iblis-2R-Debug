// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14106F770;
struct Object_142AA3D70;
struct Object_142AA3D70_1;
struct Object_142AA3D70_2;
struct Object_142AA3D70_3;
struct Object_142AA3D70_3
{
    char _unk0x00[0xA04];
    int nA04;                               // 0xA04
    unsigned char nA08;                     // 0xA08
};
struct Object_142AA3D70_2
{
    Object_142AA3D70_3** p00;               // 0x00
    void* p08;                              // 0x08
};
struct Object_142AA3D70_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    int n10;                                // 0x10
    bool b14;                               // 0x14
    unsigned char n15;                      // 0x15
};
struct Object_142AA3D70
{
    char _unk0x00[0xB8];
    unsigned char nB8;                      // 0xB8
};

void* sub_000000014033E540(void*, void*, void*);   // 0x000000014033E540
bool sub_000000014106F770(Object_14106F770*);   // 0x000000014106F770
void* sub_000000014110FC10(void*);   // 0x000000014110FC10
void* sub_00000001413EBC20(void*);   // 0x00000001413EBC20
void* sub_00000001416FA6B0(void*, void*);   // 0x00000001416FA6B0
void sub_00000001417988D0(void*, void*);   // 0x00000001417988D0
int sub_00000001417AC300(void*);   // 0x00000001417AC300
bool sub_0000000142AA0C30(void*);   // 0x0000000142AA0C30

// 0x0000000142AA3D70
bool sub_0000000142AA3D70(Object_142AA3D70_2* pArg1, int nArg2, Object_142AA3D70* pArg3, Object_142AA3D70_1* pArg4)
{
    if (sub_0000000142AA0C30(&pArg3->nB8))
    {
        sub_00000001416FA6B0(&pArg4->n00, &pArg3->nB8);
        pArg4->n10 = (*pArg1->p00)->nA04;
        Object_142AA3D70* pLocal1 = pArg3;
        if (sub_000000014033E540(pLocal1, (void*)"/env/", nullptr) != (void*)-1)
        {
            int nLocal2 = 1;
            void* pLocal3 = sub_00000001413EBC20(&(*pArg1->p00)->nA08);
            if (pLocal3)
                nLocal2 = sub_00000001417AC300(pLocal3);
            pArg4->b14 = nLocal2 == 1;
            pArg4->n15 = 0;
        }
        else
            pArg4->n15 = 1;
        if (sub_000000014106F770((Object_14106F770*)sub_000000014110FC10(&pArg4->n00)))
        {
            void* pLocal4 = pArg1->p08;
            sub_00000001417988D0(pLocal4, &nArg2);
        }
        return true;
    }
    return false;
}
