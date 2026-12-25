// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141A1ADB0;
struct Object_141A1ADB0_1;
struct Object_141A249F0;
struct Object_141A1ADB0_1
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    char _unk0x10[0x14];
    int n24;                                // 0x24
};
struct Object_141A1ADB0
{
    virtual void Slot0();
    virtual void* Slot1();
};

void* sub_0000000141A185D0(void*);   // 0x0000000141A185D0
void* sub_0000000141A18B50(void*);   // 0x0000000141A18B50
void* sub_0000000141A1A6A0(void*);   // 0x0000000141A1A6A0
bool sub_0000000141A24780(void*);   // 0x0000000141A24780
int sub_0000000141A249F0(Object_141A249F0*, void**);   // 0x0000000141A249F0
int sub_0000000141A24BC0(void*, void*, void*);   // 0x0000000141A24BC0
bool sub_0000000141A29290(void*);   // 0x0000000141A29290
void* sub_0000000141A2A700(void*, void*);   // 0x0000000141A2A700
bool sub_0000000141A35A60(void*);   // 0x0000000141A35A60
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000141A1ADB0
int sub_0000000141A1ADB0(Object_141A1ADB0_1* pArg1, Object_141A1ADB0* pArg2, Object_141A1ADB0** pArg3)
{
    (void)(pArg2 || (_wassert((wchar_t const*)L"pCurrEntry", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0x1260), 0));
    (void)(!sub_0000000141A35A60(pArg2) || (_wassert((wchar_t const*)L"!pCurrEntry->EOS()", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0x1261), 0));
    void* pLocal1 = pArg2->Slot1();
    (void)(pLocal1 && (long long)sub_0000000141A185D0(pLocal1) == (long long)pArg1->n24 || (_wassert((wchar_t const*)L"pCurrBlock && pCurrBlock->GetTrackNumber() == m_info.number", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0x1264), 0));
    if (!pLocal1 || (long long)sub_0000000141A185D0(pLocal1) != (long long)pArg1->n24)
        return -1;
    Object_141A249F0* pLocal2 = (Object_141A249F0*)sub_0000000141A18B50(pArg2);
    (void)(pLocal2 || (_wassert((wchar_t const*)L"pCluster", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0x1269), 0));
    (void)(!sub_0000000141A24780(pLocal2) || (_wassert((wchar_t const*)L"!pCluster->EOS()", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0x126A), 0));
    int nLocal3 = sub_0000000141A24BC0(pLocal2, pArg2, pArg3);
    if (nLocal3 < 0)
        return nLocal3;
    int nLocal4 = 0;
    for (;;)
    {
        if (*pArg3)
        {
            void* pLocal5 = (*pArg3)->Slot1();
            (void)(pLocal5 || (_wassert((wchar_t const*)L"pNextBlock", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0x1274), 0));
            if ((long long)sub_0000000141A185D0(pLocal5) == (long long)pArg1->n24)
                return 0;
            pArg2 = *pArg3;
            nLocal3 = sub_0000000141A24BC0(pLocal2, pArg2, pArg3);
            if (nLocal3 < 0)
                return nLocal3;
            continue;
        }
        void* pLocal6 = pArg1->p08;
        pLocal2 = (Object_141A249F0*)sub_0000000141A2A700(pLocal6, pLocal2);
        if (!pLocal2)
        {
            *pArg3 = (Object_141A1ADB0*)sub_0000000141A1A6A0(pArg1);
            return 1;
        }
        if (sub_0000000141A24780(pLocal2))
        {
            if (sub_0000000141A29290(pArg1->p08))
            {
                *pArg3 = (Object_141A1ADB0*)sub_0000000141A1A6A0(pArg1);
                return 1;
            }
            *pArg3 = nullptr;
            return -3;
        }
        nLocal3 = sub_0000000141A249F0(pLocal2, (void**)pArg3);
        if (nLocal3 < 0)
            return nLocal3;
        if (!*pArg3)
            continue;
        ++nLocal4;
        if (nLocal4 >= 100)
            break;
    }
    *pArg3 = (Object_141A1ADB0*)sub_0000000141A1A6A0(pArg1);
    return 1;
}
