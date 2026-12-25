// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142E8B080;
struct Object_142EA7EE0;
struct Object_142E8B080
{
    void* _unk0x00[2];
};

int sub_0000000140B174B0(void*);   // 0x0000000140B174B0
void* sub_000000014154A390(void*, void*);   // 0x000000014154A390
void* sub_000000014154ACC0(void*);   // 0x000000014154ACC0
void* sub_0000000142B13D50(void*, void*);   // 0x0000000142B13D50
void* sub_0000000142B13EC0(void*, void*);   // 0x0000000142B13EC0
void* sub_0000000142B16620(void*);   // 0x0000000142B16620
void* sub_0000000142D68D20(void*, void*);   // 0x0000000142D68D20
void* sub_0000000142D6B8C0(void*);   // 0x0000000142D6B8C0
void* sub_0000000142E9FF00(void*, int);   // 0x0000000142E9FF00
void* sub_0000000142EA7EB0(void*);   // 0x0000000142EA7EB0
void* sub_0000000142EA7EE0(Object_142EA7EE0*);   // 0x0000000142EA7EE0
void sub_0000000142EAE0B0(void*, void*);   // 0x0000000142EAE0B0
void sub_0000000142EAE1E0(void*, void*);   // 0x0000000142EAE1E0
void* sub_0000000142EAE300(void*);   // 0x0000000142EAE300
void* sub_000000014301F710(void*);   // 0x000000014301F710
bool sub_00000001430B60C0(void*, int);   // 0x00000001430B60C0
float sub_00000001430B6160(void*, void*);   // 0x00000001430B6160

// 0x0000000142E8B080
void sub_0000000142E8B080(void* pArg1, void* pArg2, void* pArg3, int nArg4, void* pArg5)
{
    sub_0000000142EAE0B0(pArg3, sub_0000000142B16620(pArg2));
    for (long long nLocal1 = 0; (unsigned long long)nLocal1 < (unsigned long long)sub_0000000142B16620(pArg2); ++nLocal1)
    {
        void* pLocal2 = sub_000000014301F710(*(void**)sub_000000014154A390(pArg2, (void*)nLocal1));
        void* pLocal3 = sub_0000000142B13D50(pArg3, (void*)nLocal1);
        void* pLocal4 = sub_0000000142D6B8C0(pLocal2);
        void* pLocal5 = pLocal3;
        sub_0000000142EAE1E0(pLocal5, sub_0000000142EAE300(pLocal4));
        for (int nLocal6 = 0; (unsigned long long)(long long)nLocal6 < (unsigned long long)sub_0000000142EAE300(pLocal4); ++nLocal6)
        {
            Object_142E8B080 tLocal7;
            tLocal7 = *(Object_142E8B080*)sub_0000000142EA7EE0(*(Object_142EA7EE0**)sub_0000000142D68D20(pLocal4, (void*)(long long)nLocal6));
            void* pLocal8 = pLocal3;
            *(Object_142E8B080*)sub_0000000142B13EC0(pLocal8, (void*)(long long)nLocal6) = tLocal7;
            void* pLocal9 = sub_0000000142E9FF00(pArg5, nArg4);
            if (pLocal9)
            {
                void* pLocal10 = sub_0000000142EA7EB0(*(void**)sub_0000000142D68D20(pLocal4, (void*)(long long)nLocal6));
                if (sub_00000001430B60C0(pLocal10, sub_0000000140B174B0(sub_000000014154ACC0(pLocal2))))
                    sub_00000001430B6160(pLocal10, pLocal9);
            }
        }
    }
}
