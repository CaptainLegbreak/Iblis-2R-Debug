// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef bool (*Fn_1439158C0)(int);

void sub_00000001419AB780(void*, void*);   // 0x00000001419AB780
void sub_00000001419B4900(void*);   // 0x00000001419B4900
void* sub_0000000143881400(void*);   // 0x0000000143881400
void* sub_0000000143881420(void*, void*);   // 0x0000000143881420
void* sub_0000000143881530(void*, void*);   // 0x0000000143881530
void sub_00000001438820E0(void*, void*);   // 0x00000001438820E0
void* sub_0000000143915EB0(void*, void*);   // 0x0000000143915EB0

// 0x00000001439158C0
void* sub_00000001439158C0(void* pArg1, void* pArg2, void* pArg3, void* pArg4, Fn_1439158C0 pArg5)
{
    sub_00000001419AB780(pArg2, pArg3);
    char* pLocal1 = (char*)sub_0000000143881400(pArg2);
    char* pLocal2 = (char*)sub_0000000143881400(pArg3);
    bool* pLocal3 = (bool*)sub_0000000143881420(pArg4, sub_0000000143881530(&pLocal1, &pLocal2));
    for (; pLocal1 != pLocal2; ++pLocal1, ++pLocal3)
    {
        *pLocal3 = pArg5(*pLocal1);
    }
    sub_00000001438820E0(pArg4, &pLocal3);
    sub_0000000143915EB0(pArg1, pArg4);
    sub_00000001419B4900(pArg2);
    sub_00000001419B4900(pArg3);
    sub_00000001419B4900(pArg4);
    return pArg1;
}
