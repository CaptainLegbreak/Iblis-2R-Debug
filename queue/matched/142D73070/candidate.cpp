// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141119B70;
struct Object_142D74D30;
struct Object_1430729D0;
struct Object_1430729D0_1;
struct Object_142D74D30
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x2FF];
    unsigned char n308;                     // 0x308
    char _unk0x309[0x27];
    unsigned char n330;                     // 0x330
};

bool sub_00000001411196D0(void*);   // 0x00000001411196D0
bool sub_0000000141119B70(Object_141119B70*, int);   // 0x0000000141119B70
void* sub_0000000142B13C70(void*, void*);   // 0x0000000142B13C70
void sub_0000000142B87D00(void*);   // 0x0000000142B87D00
bool sub_0000000142D74D30(Object_142D74D30*);   // 0x0000000142D74D30
void sub_00000001430729D0(Object_1430729D0*, Object_1430729D0_1*, unsigned char, unsigned char);   // 0x00000001430729D0
void sub_0000000143072AF0(void*);   // 0x0000000143072AF0

// 0x0000000142D73070
bool sub_0000000142D73070(Object_142D74D30* pArg1, int nArg2)
{
    bool bLocal1 = false;
    switch (nArg2)
    {
    case 45:
        sub_0000000142B87D00(pArg1->p00);
        bLocal1 = true;
        break;
    case 27:
        if (sub_0000000142D74D30(pArg1) && !sub_00000001411196D0(pArg1->p00))
        {
            sub_0000000143072AF0(&pArg1->n330);
            bLocal1 = true;
        }
        break;
    case 18:
        if (sub_0000000142D74D30(pArg1) && !sub_00000001411196D0(pArg1->p00))
        {
            bool bLocal2 = sub_0000000141119B70((Object_141119B70*)pArg1, 17);
            bool bLocal3 = sub_0000000141119B70((Object_141119B70*)pArg1, 16);
            Object_1430729D0* pLocal4 = (Object_1430729D0*)(&pArg1->n330);
            sub_00000001430729D0(pLocal4, (Object_1430729D0_1*)(&pArg1->n308), bLocal2, bLocal3);
        }
    }
    void* pLocal5 = &pArg1->n08;
    *(unsigned char*)sub_0000000142B13C70(pLocal5, (void*)(unsigned long long)(unsigned int)nArg2) = 1;
    return bLocal1;
}
