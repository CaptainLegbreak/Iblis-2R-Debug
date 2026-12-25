// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141A15C20;
struct Object_141A15DE0;
struct Object_141A24140;
struct Object_141A23E30;
struct Object_141A23E30_1;
struct Object_141A23E30
{
    Object_141A23E30_1* p00;            // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    char _unk0x18[0x10];
    void* p28;                          // 0x28
    int n30;                            // 0x30
    int n34;                            // 0x34
    void* p38;                          // 0x38
};
struct Object_141A23E30_1
{
    void* p00;                          // 0x00
};

void* sub_0000000141A15C20(void*, long long, Object_141A15C20*);   // 0x0000000141A15C20
void* sub_0000000141A15DE0(void*, void*, Object_141A15DE0*);   // 0x0000000141A15DE0
bool sub_0000000141A22E00(void*, void*);   // 0x0000000141A22E00
void* sub_0000000141A23390(void*);   // 0x0000000141A23390
bool sub_0000000141A24140(Object_141A24140*);   // 0x0000000141A24140

// 0x0000000141A23E30
bool sub_0000000141A23E30(Object_141A23E30* pArg1)
{
    void* pLocal1 = (void*)((long long)pArg1->p08 + (long long)pArg1->p10);
    if ((long long)pArg1->p38 >= (long long)pLocal1)
    {
        return false;
    }
    if (!sub_0000000141A24140((Object_141A24140*)pArg1))
    {
        pArg1->p38 = pLocal1;
        return false;
    }
    void* pLocal2 = pArg1->p00->p00;
    while ((long long)pArg1->p38 < (long long)pLocal1)
    {
        void* pLocal3 = pArg1->p38;
        int nLocal5;
        void* pLocal4 = sub_0000000141A15DE0(pLocal2, pArg1->p38, (Object_141A15DE0*)(&nLocal5));
        if ((long long)pLocal4 < 0 || (long long)((char*)pArg1->p38 + nLocal5) > (long long)pLocal1)
        {
            return false;
        }
        pArg1->p38 = (char*)pArg1->p38 + nLocal5;
        void* pLocal6 = sub_0000000141A15C20(pLocal2, (long long)pArg1->p38, (Object_141A15C20*)(&nLocal5));
        if ((long long)pLocal6 < 0 || (long long)((char*)pArg1->p38 + nLocal5) > (long long)pLocal1)
        {
            return false;
        }
        pArg1->p38 = (char*)pArg1->p38 + nLocal5;
        if ((long long)pArg1->p38 + (long long)pLocal6 > (long long)pLocal1)
        {
            return false;
        }
        if (pLocal4 != (void*)187)
        {
            pArg1->p38 = (void*)((long long)pArg1->p38 + (long long)pLocal6);
            if ((long long)pArg1->p38 > (long long)pLocal1)
            {
                return false;
            }
            continue;
        }
        if (pArg1->n34 < 1)
        {
            return false;
        }
        void* pLocal7 = (void*)((long long*)pArg1->p28)[pArg1->n30];
        if (!pLocal7 || ((long long)sub_0000000141A23390(pLocal7) < 0 && (void*)(-(long long)sub_0000000141A23390(pLocal7)) != pLocal3))
        {
            return false;
        }
        if (!sub_0000000141A22E00(pLocal7, pLocal2))
        {
            pArg1->p38 = pLocal1;
            return false;
        }
        ++pArg1->n30;
        --pArg1->n34;
        pArg1->p38 = (void*)((long long)pArg1->p38 + (long long)pLocal6);
        if ((long long)pArg1->p38 > (long long)pLocal1)
        {
            return false;
        }
        return true;
    }
    return false;
}
