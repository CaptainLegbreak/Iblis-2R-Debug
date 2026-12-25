// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1431704F0;
struct Object_1431704F0
{
    char _unk0x00[0x58];
    int n58;                            // 0x58
    char _unk0x5C[0x8];
    unsigned char n64;                  // 0x64
    char _unk0x65[0x3];
    unsigned char n68;                  // 0x68
    char _unk0x69[0x187];
    unsigned char n1F0;                 // 0x1F0
};

void* sub_00000001403EE580(void*);   // 0x00000001403EE580
void* sub_0000000143177530(long long, void*);   // 0x0000000143177530
void* sub_0000000143177580(void*, void*);   // 0x0000000143177580
void* sub_00000001431775D0(void*, void*);   // 0x00000001431775D0

// 0x00000001431704F0
void* sub_00000001431704F0(Object_1431704F0* pArg1)
{
    void* pLocal1 = sub_00000001403EE580((void*)(long long)pArg1->n58);
    pLocal1 = sub_0000000143177580(pLocal1, &pArg1->n64);
    pLocal1 = sub_00000001431775D0(pLocal1, &pArg1->n68);
    pLocal1 = sub_0000000143177530((long long)pLocal1, &pArg1->n1F0);
    return pLocal1;
}
