// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct IMkvReader_140768700;
struct Object_141A1FB50;
struct Object_141A211F0;
struct Object_141A29370;
struct Object_141A29370
{
    IMkvReader_140768700* p00;              // 0x00
    char _unk0x08[0x8];
    long long n10;                          // 0x10
    long long n18;                          // 0x18
    char _unk0x20[0x40];
    long long n60;                          // 0x60
    char _unk0x68[0x8];
    void* p70;                              // 0x70
    void* p78;                              // 0x78
    void* p80;                              // 0x80
    void* p88;                              // 0x88
    Object_141A1FB50* p90;                  // 0x90
    Object_141A211F0* p98;                  // 0x98
};
struct IMkvReader_140768700
{
    virtual void Slot0();
    virtual int Slot1(void*, void*);
};

extern char g_00000001483CA1F1[];   // 0x00000001483CA1F1
long long sub_0000000141A15AF0(IMkvReader_140768700*, long long, long&);   // 0x0000000141A15AF0
void* sub_0000000141A15C20(void*, void*, void*);   // 0x0000000141A15C20
void* sub_0000000141A15DE0(void*, void*, void*);   // 0x0000000141A15DE0
void* sub_0000000141A1E5C0(void*, void*, void*, void*, void*, void*);   // 0x0000000141A1E5C0
int sub_0000000141A1E700(void*);   // 0x0000000141A1E700
void* sub_0000000141A1FA10(void*, void*, void*, void*, void*, void*);   // 0x0000000141A1FA10
int sub_0000000141A1FB50(Object_141A1FB50*);   // 0x0000000141A1FB50
void* sub_0000000141A210B0(void*, void*, void*, void*, void*, void*);   // 0x0000000141A210B0
int sub_0000000141A211F0(Object_141A211F0*);   // 0x0000000141A211F0
void* sub_0000000141A21DB0(void*, void*, void*, void*, void*, void*);   // 0x0000000141A21DB0
int sub_0000000141A21ED0(void*);   // 0x0000000141A21ED0
void* sub_0000000141A22320(void*, void*, void*, void*, void*, void*);   // 0x0000000141A22320
int sub_0000000141A22410(void*);   // 0x0000000141A22410
void* sub_0000000141A23740(void*, void*, void*, void*, void*, void*);   // 0x0000000141A23740
void* sub_00000001437D5860(void*, void*);   // 0x00000001437D5860

// 0x0000000141A29370
void* sub_0000000141A29370(Object_141A29370* pArg1)
{
    long long nLocal1;
    long long nLocal2;
    int nLocal3 = pArg1->p00->Slot1(&nLocal2, &nLocal1);
    if (nLocal3 < 0)
        return (void*)(long long)nLocal3;
    if (nLocal2 > 0 && nLocal1 > nLocal2)
        return (void*)-2;
    long long nLocal4 = (long long)(pArg1->n18 < 0 ? (void*)-1 : (void*)(pArg1->n10 + pArg1->n18));
    if (nLocal4 >= 0 && nLocal2 >= 0 && nLocal4 > nLocal2 || nLocal4 >= 0 && pArg1->n60 > nLocal4)
        return (void*)-2;
    for (;;)
    {
        if (nLocal2 >= 0 && pArg1->n60 >= nLocal2)
            break;
        if (nLocal4 >= 0 && pArg1->n60 >= nLocal4)
            break;
        long long nLocal5 = pArg1->n60;
        long long nLocal6 = nLocal5;
        unsigned long long nLocal7 = nLocal5 + 1;
        if (nLocal7 > 0x7FFFFFFFFFFFFFFF)
            return (void*)-2;
        if (nLocal5 + 1 > nLocal1)
            return (void*)(nLocal5 + 1);
        int nLocal8;
        long long nLocal9 = sub_0000000141A15AF0(pArg1->p00, nLocal5, *(long*)(&nLocal8));
        if (nLocal9 < 0)
            return (void*)nLocal9;
        if (nLocal9 > 0)
            return (void*)(nLocal5 + 1);
        if (nLocal4 >= 0 && nLocal5 + (long long)nLocal8 > nLocal4)
            return (void*)-2;
        if (nLocal5 + (long long)nLocal8 > nLocal1)
            return (void*)(nLocal5 + (long long)nLocal8);
        long long nLocal10 = nLocal5;
        long long nLocal11 = (long long)sub_0000000141A15DE0(pArg1->p00, (void*)nLocal10, &nLocal8);
        if (nLocal11 < 0)
            return (void*)-2;
        if (nLocal11 == 0x1F43B675)
            break;
        nLocal5 += (long long)nLocal8;
        if (nLocal5 + 1 > nLocal1)
            return (void*)(nLocal5 + 1);
        nLocal9 = sub_0000000141A15AF0(pArg1->p00, nLocal5, *(long*)(&nLocal8));
        if (nLocal9 < 0)
            return (void*)nLocal9;
        if (nLocal9 > 0)
            return (void*)(nLocal5 + 1);
        if (nLocal4 >= 0 && nLocal5 + (long long)nLocal8 > nLocal4)
            return (void*)-2;
        if (nLocal5 + (long long)nLocal8 > nLocal1)
            return (void*)(nLocal5 + (long long)nLocal8);
        long long nLocal12 = (long long)sub_0000000141A15C20(pArg1->p00, (void*)nLocal5, &nLocal8);
        if (nLocal12 < 0 || nLocal8 < 1 || nLocal8 > 8)
            return (void*)nLocal12;
        nLocal5 += (long long)nLocal8;
        nLocal7 = nLocal5 + nLocal12;
        if (nLocal7 > 0x7FFFFFFFFFFFFFFF)
            return (void*)-2;
        long long nLocal13 = nLocal12 + nLocal5 - nLocal6;
        if (nLocal4 >= 0 && nLocal5 + nLocal12 > nLocal4)
            return (void*)-2;
        if (nLocal5 + nLocal12 > nLocal1)
            return (void*)(nLocal5 + nLocal12);
        if (nLocal11 == 0x1549A966)
        {
            if (pArg1->p78)
                return (void*)-2;
            void* pLocal14 = sub_00000001437D5860((void*)80, g_00000001483CA1F1);
            pArg1->p78 = pLocal14 ? sub_0000000141A21DB0(pLocal14, pArg1, (void*)nLocal5, (void*)nLocal12, (void*)nLocal6, (void*)nLocal13) : nullptr;
            if (!pArg1->p78)
                return (void*)-1;
            int nLocal15 = sub_0000000141A21ED0(pArg1->p78);
            if (nLocal15 != 0)
                return (void*)(long long)nLocal15;
        }
        else if (nLocal11 == 0x1654AE6B)
        {
            if (pArg1->p80)
                return (void*)-2;
            void* pLocal16 = sub_00000001437D5860((void*)56, g_00000001483CA1F1);
            pArg1->p80 = pLocal16 ? sub_0000000141A1E5C0(pLocal16, pArg1, (void*)nLocal5, (void*)nLocal12, (void*)nLocal6, (void*)nLocal13) : nullptr;
            if (!pArg1->p80)
                return (void*)-1;
            int nLocal17 = sub_0000000141A1E700(pArg1->p80);
            if (nLocal17 != 0)
                return (void*)(long long)nLocal17;
        }
        else if (nLocal11 == 0x1C53BB6B)
        {
            if (!pArg1->p88)
            {
                void* pLocal18 = sub_00000001437D5860((void*)64, g_00000001483CA1F1);
                pArg1->p88 = pLocal18 ? sub_0000000141A23740(pLocal18, pArg1, (void*)nLocal5, (void*)nLocal12, (void*)nLocal6, (void*)nLocal13) : nullptr;
                if (!pArg1->p88)
                    return (void*)-1;
            }
        }
        else if (nLocal11 == 0x114D9B74)
        {
            if (!pArg1->p70)
            {
                void* pLocal19 = sub_00000001437D5860((void*)72, g_00000001483CA1F1);
                pArg1->p70 = pLocal19 ? sub_0000000141A22320(pLocal19, pArg1, (void*)nLocal5, (void*)nLocal12, (void*)nLocal6, (void*)nLocal13) : nullptr;
                if (!pArg1->p70)
                    return (void*)-1;
                int nLocal20 = sub_0000000141A22410(pArg1->p70);
                if (nLocal20 != 0)
                    return (void*)(long long)nLocal20;
            }
        }
        else if (nLocal11 == 0x1043A770)
        {
            if (!pArg1->p90)
            {
                void* pLocal21 = sub_00000001437D5860((void*)56, g_00000001483CA1F1);
                pArg1->p90 = pLocal21 ? (Object_141A1FB50*)sub_0000000141A1FA10(pLocal21, pArg1, (void*)nLocal5, (void*)nLocal12, (void*)nLocal6, (void*)nLocal13) : nullptr;
                if (!pArg1->p90)
                    return (void*)-1;
                int nLocal22 = sub_0000000141A1FB50(pArg1->p90);
                if (nLocal22 != 0)
                    return (void*)(long long)nLocal22;
            }
        }
        else if (nLocal11 == 0x1254C367 && !pArg1->p98)
        {
            void* pLocal23 = sub_00000001437D5860((void*)56, g_00000001483CA1F1);
            pArg1->p98 = pLocal23 ? (Object_141A211F0*)sub_0000000141A210B0(pLocal23, pArg1, (void*)nLocal5, (void*)nLocal12, (void*)nLocal6, (void*)nLocal13) : nullptr;
            if (!pArg1->p98)
                return (void*)-1;
            int nLocal24 = sub_0000000141A211F0(pArg1->p98);
            if (nLocal24 != 0)
                return (void*)(long long)nLocal24;
        }
        pArg1->n60 = nLocal5 + nLocal12;
    }
    if (nLocal4 >= 0 && pArg1->n60 > nLocal4)
        return (void*)-2;
    if (!pArg1->p78)
        return (void*)-2;
    if (!pArg1->p80)
        return (void*)-2;
    return nullptr;
}
