// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_00000001450D7580(void*, void*);   // 0x00000001450D7580
int sub_00000001450D8240(void*);   // 0x00000001450D8240

// 0x00000001450964E0
void sub_00000001450964E0(void* pArg1, void* pArg2, int nArg3)
{
    double dLocal1 = (double)sub_00000001450D8240(pArg1);
    if (*(double*)sub_00000001450D7580(pArg2, nullptr) != 0.0)
    {
        double* pLocal2 = (double*)sub_00000001450D7580(pArg2, nullptr);
        *pLocal2 += dLocal1;
        double* pLocal3 = (double*)sub_00000001450D7580(pArg2, nullptr);
        *pLocal3 /= 2.0;
    }
    else
        *(double*)sub_00000001450D7580(pArg2, nullptr) = dLocal1;
    if (*(double*)sub_00000001450D7580(pArg2, (void*)1) > dLocal1 || *(double*)sub_00000001450D7580(pArg2, (void*)1) == 0.0)
        *(double*)sub_00000001450D7580(pArg2, (void*)1) = dLocal1;
    if (dLocal1 > *(double*)sub_00000001450D7580(pArg2, (void*)2))
        *(double*)sub_00000001450D7580(pArg2, (void*)2) = dLocal1;
    if (nArg3 == 1)
    {
        double* pLocal4 = (double*)sub_00000001450D7580(pArg2, (void*)3);
        *pLocal4 += dLocal1;
        return;
    }
    double* pLocal5 = (double*)sub_00000001450D7580(pArg2, (void*)3);
    *pLocal5 += 1.0;
}
