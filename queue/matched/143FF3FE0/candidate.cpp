// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2UIManagerStrc;
struct Object_140533650;

bool sub_0000000140362490(void*, void*);   // 0x0000000140362490
void* sub_0000000140533650(Object_140533650*);   // 0x0000000140533650
void* sub_0000000140699950(void*);   // 0x0000000140699950
D2UIManagerStrc* sub_000000014158F8B0();   // 0x000000014158F8B0
void sub_00000001415F2180(void*);   // 0x00000001415F2180
void sub_0000000142A485A0(void*, int);   // 0x0000000142A485A0
void* sub_0000000143EC2220();   // 0x0000000143EC2220

// 0x0000000143FF3FE0
void sub_0000000143FF3FE0(void* pArg1)
{
    int nLocal1 = 0;
    void* pLocal2 = sub_0000000140533650((Object_140533650*)sub_000000014158F8B0());
    if (pLocal2)
    {
        if (sub_0000000140362490(sub_0000000140699950(pLocal2), (void*)"Nightmare"))
            nLocal1 = 1;
        else if (sub_0000000140362490(sub_0000000140699950(pLocal2), (void*)"Hell"))
            nLocal1 = 2;
    }
    void* pLocal3 = sub_0000000143EC2220();
    sub_0000000142A485A0(pLocal3, nLocal1);
    sub_00000001415F2180(pArg1);
}
