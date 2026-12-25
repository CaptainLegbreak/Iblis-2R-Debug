// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


extern char g_0000000148277365[];   // 0x0000000148277365
extern char g_0000000148277366[];   // 0x0000000148277366
extern char g_0000000148277367[];   // 0x0000000148277367
extern char g_0000000148277381[];   // 0x0000000148277381
extern char g_0000000148277382[];   // 0x0000000148277382
extern char g_0000000148277383[];   // 0x0000000148277383
void sub_00000001437E84A0(void*, void*, void*);   // 0x00000001437E84A0
void sub_00000001437E8540(void*, void*, void*, int, int, int, int);   // 0x00000001437E8540

// 0x00000001437E8F30
void sub_00000001437E8F30(int nArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    sub_00000001437E84A0(pArg2, pArg3, (void*)"Memory Dump");
    if (nArg1 & 0x100000)
    {
        void* pLocal1 = pArg2;
        ((void (*)(void*, void*, int, void*, void*, int))pLocal1)(pArg3, (void*)"Code: %d bytes starting at (%s = %016llX - %X)", 32, (void*)"RIP", pArg4, 16);
        void* pLocal2 = pArg2;
        ((void (*)(void*, void*))pLocal2)(pArg3, g_0000000148277365);
        sub_00000001437E8540(pArg2, pArg3, (char*)pArg4 - 16, 16, 0, 0, 0);
        sub_00000001437E8540(pArg2, pArg3, pArg4, 16, 0, 1, 0);
        void* pLocal3 = pArg2;
        ((void (*)(void*, void*))pLocal3)(pArg3, g_0000000148277366);
        void* pLocal4 = pArg2;
        ((void (*)(void*, void*))pLocal4)(pArg3, g_0000000148277367);
    }
    if (nArg1 & 0x200000)
    {
        void* pLocal5 = pArg2;
        ((void (*)(void*, void*, int, void*, void*, int))pLocal5)(pArg3, (void*)"Stack: %d bytes starting at (%s = %016llX - %X)", 0x400, (void*)"RSP", pArg5, 32);
        void* pLocal6 = pArg2;
        ((void (*)(void*, void*))pLocal6)(pArg3, g_0000000148277381);
        sub_00000001437E8540(pArg2, pArg3, (char*)pArg5 - 32, 32, 1, 0, 1);
        sub_00000001437E8540(pArg2, pArg3, pArg5, 0x400, 1, 1, 1);
        void* pLocal7 = pArg2;
        ((void (*)(void*, void*))pLocal7)(pArg3, g_0000000148277382);
        void* pLocal8 = pArg2;
        ((void (*)(void*, void*))pLocal8)(pArg3, g_0000000148277383);
    }
}
