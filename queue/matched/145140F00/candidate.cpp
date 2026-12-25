// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_0000000145039AC0(void*, void*);   // 0x0000000145039AC0

// 0x0000000145140F00
void* sub_0000000145140F00(void* pArg1, int nArg2)
{
    switch (nArg2)
    {
    case 0:
        sub_0000000145039AC0(pArg1, (void*)"Success");
        break;
    case 1:
        sub_0000000145039AC0(pArg1, (void*)"Pending");
        break;
    case 2:
        sub_0000000145039AC0(pArg1, (void*)"Canceled");
        break;
    case 3:
        sub_0000000145039AC0(pArg1, (void*)"Internal Error");
        break;
    case 4:
        sub_0000000145039AC0(pArg1, (void*)"Bad url");
        break;
    case 5:
        sub_0000000145039AC0(pArg1, (void*)"Failed to write file");
        break;
    case 6:
        sub_0000000145039AC0(pArg1, (void*)"Connection Failed");
        break;
    case 7:
        sub_0000000145039AC0(pArg1, (void*)"Timeout");
        break;
    case 8:
        sub_0000000145039AC0(pArg1, (void*)"HTTP Failed");
        break;
    case 9:
        sub_0000000145039AC0(pArg1, (void*)"404 File Not Found");
    }
    return pArg1;
}
