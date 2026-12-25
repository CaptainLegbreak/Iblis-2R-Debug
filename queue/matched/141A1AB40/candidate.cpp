// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141A1AB40;
struct Object_141A1AB40_1;
struct Object_141A249F0;
struct Object_141A1AB40_1
{
    virtual void Slot0();
    virtual void* Slot1();
};
struct Object_141A1AB40
{
    virtual void Slot0();
    virtual bool Slot1(void*);
    void* p08;                              // 0x08
    char _unk0x10[0x14];
    int n24;                                // 0x24
};

void* sub_0000000141A185D0(void*);   // 0x0000000141A185D0
void* sub_0000000141A1A6A0(void*);   // 0x0000000141A1A6A0
bool sub_0000000141A24780(void*);   // 0x0000000141A24780
int sub_0000000141A249F0(Object_141A249F0*, void**);   // 0x0000000141A249F0
int sub_0000000141A24BC0(void*, void*, void*);   // 0x0000000141A24BC0
bool sub_0000000141A29290(void*);   // 0x0000000141A29290
void* sub_0000000141A2A5E0(void*);   // 0x0000000141A2A5E0
void* sub_0000000141A2A700(void*, void*);   // 0x0000000141A2A700
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000141A1AB40
int sub_0000000141A1AB40(Object_141A1AB40* pArg1, Object_141A1AB40_1** pArg2)
{
    Object_141A249F0* pLocal1 = (Object_141A249F0*)sub_0000000141A2A5E0(pArg1->p08);
    int nLocal2 = 0;
    for (;;)
    {
        if (!pLocal1)
        {
            *pArg2 = (Object_141A1AB40_1*)sub_0000000141A1A6A0(pArg1);
            return 1;
        }
        if (sub_0000000141A24780(pLocal1))
        {
            if (sub_0000000141A29290(pArg1->p08))
            {
                *pArg2 = (Object_141A1AB40_1*)sub_0000000141A1A6A0(pArg1);
                return 1;
            }
            *pArg2 = nullptr;
            return -3;
        }
        int nLocal3 = sub_0000000141A249F0(pLocal1, (void**)pArg2);
        if (nLocal3 < 0)
            return nLocal3;
        if (!*pArg2)
        {
            void* pLocal4 = pArg1->p08;
            pLocal1 = (Object_141A249F0*)sub_0000000141A2A700(pLocal4, pLocal1);
            continue;
        }
        for (;;)
        {
            void* pLocal5 = (*pArg2)->Slot1();
            (void)(pLocal5 || (_wassert((wchar_t const*)L"pBlock", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0x123A), 0));
            long long nLocal6 = (long long)sub_0000000141A185D0(pLocal5);
            if (nLocal6 == (long long)pArg1->n24 && pArg1->Slot1(*pArg2))
                return 0;
            Object_141A1AB40_1* pLocal7;
            nLocal3 = sub_0000000141A24BC0(pLocal1, *pArg2, &pLocal7);
            if (nLocal3 < 0)
                return nLocal3;
            if (!pLocal7)
                break;
            *pArg2 = pLocal7;
        }
        ++nLocal2;
        if (nLocal2 >= 100)
            break;
        void* pLocal8 = pArg1->p08;
        pLocal1 = (Object_141A249F0*)sub_0000000141A2A700(pLocal8, pLocal1);
    }
    *pArg2 = (Object_141A1AB40_1*)sub_0000000141A1A6A0(pArg1);
    return 1;
}
