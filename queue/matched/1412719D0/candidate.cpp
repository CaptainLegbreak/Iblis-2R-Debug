// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

bool sub_0000000141086EF0(void*);   // 0x0000000141086EF0
float sub_0000000141089410(void*);   // 0x0000000141089410
void sub_0000000141094160(void*);   // 0x0000000141094160
void sub_00000001410941F0(void*);   // 0x00000001410941F0
void* sub_0000000141094BC0(void*);   // 0x0000000141094BC0
void* sub_000000014125EC20(int*, long long*);   // 0x000000014125EC20
void* sub_000000014128C3A0(void*);   // 0x000000014128C3A0

// 0x00000001412719D0
bool sub_00000001412719D0(void* pArg1, void* pArg2)
{
    void* pLocal1 = sub_000000014128C3A0(sub_0000000141094BC0(pArg1));
    if (pLocal1 && sub_0000000141086EF0(pArg2))
    {
        float fLocal2 = sub_0000000141089410(pArg2);
        int nLocal3 = 0;
        *(float*)sub_000000014125EC20(&nLocal3, (long long*)(&pLocal1)) = fLocal2;
        bool bLocal4 = true;
        sub_00000001410941F0(pArg1);
        sub_0000000141094160(pArg2);
        return bLocal4;
    }
    bool bLocal5 = false;
    sub_00000001410941F0(pArg1);
    sub_0000000141094160(pArg2);
    return bLocal5;
}
