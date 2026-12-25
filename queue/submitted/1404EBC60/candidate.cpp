// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern unsigned char g_0000000149D67799;   // 0x0000000149D67799
int sub_00000001403694D0();   // 0x00000001403694D0
int sub_00000001403694F0();   // 0x00000001403694F0
void* sub_0000000140369510();   // 0x0000000140369510
void sub_00000001416D4C10(int, int, void*, ...);   // 0x00000001416D4C10

// 0x00000001404EBC60
void sub_00000001404EBC60()
{
    int* pLocal1 = (int*)sub_0000000140369510();
    if (!g_0000000149D67799)
        return;
    int nLocal2 = sub_00000001403694F0();
    int nLocal3 = sub_00000001403694D0();
    sub_00000001416D4C10(10, 20, (void*)"HB Times: Cur Ping %u, Avg Ping %u", nLocal3, nLocal2);
    sub_00000001416D4C10(10, 30, (void*)"Cli Send : %u", pLocal1[0] - pLocal1[0]);
    sub_00000001416D4C10(10, 40, (void*)"Serv Recv: %u", pLocal1[1] - pLocal1[0]);
    sub_00000001416D4C10(10, 50, (void*)"Serv Send: %u", pLocal1[2] - pLocal1[0]);
    sub_00000001416D4C10(10, 60, (void*)"Cli Recv : %u", pLocal1[3] - pLocal1[0]);
    sub_00000001416D4C10(10, 70, (void*)"Cli Proc : %u", pLocal1[4] - pLocal1[0]);
}
