// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern char g_0000000149E89D38[];   // 0x0000000149E89D38
void* sub_00000001403622E0(void*);   // 0x00000001403622E0
void sub_000000014036ADF0();   // 0x000000014036ADF0
void* sub_000000014037A860(void*, void*);   // 0x000000014037A860
bool sub_000000014037A8E0(void*, void*);   // 0x000000014037A8E0
void sub_000000014051D480(void*);   // 0x000000014051D480
void sub_00000001406A5C70();   // 0x00000001406A5C70
bool sub_00000001406B2920(void*);   // 0x00000001406B2920
void* sub_00000001406B3850(void*);   // 0x00000001406B3850
unsigned long long TIME_GetNanoseconds();   // 0x0000000143794D00

// 0x00000001406A4BC0
void sub_00000001406A4BC0()
{
    if (sub_00000001406B2920(g_0000000149E89D38))
    {
        void* pLocal1;
        void* pLocal2;
        void* pLocal3;
        if ((pLocal2 = (pLocal3 = sub_00000001403622E0((void*)400), sub_000000014037A860(*(void**)sub_00000001406B3850(g_0000000149E89D38), pLocal3)), (pLocal1 = (void*)TIME_GetNanoseconds(), sub_000000014037A8E0(pLocal1, pLocal2))))
        {
            sub_000000014051D480(g_0000000149E89D38);
            sub_00000001406A5C70();
            return;
        }
        sub_000000014036ADF0();
    }
}
