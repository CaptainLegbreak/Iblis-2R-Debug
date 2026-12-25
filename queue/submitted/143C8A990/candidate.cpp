// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143C8A990;
struct Object_143C8A990_1;
struct Object_143C8A990_1
{
    char _unk0x00[0x50CAA0];
    unsigned char n50CAA0;                  // 0x50CAA0
};
struct Object_143C8A990
{
    char _unk0x00[0x2878];
    Object_143C8A990_1* p2878;              // 0x2878
};

void* sub_0000000143C84C70(void*);   // 0x0000000143C84C70
int sub_0000000143C89300(void*);   // 0x0000000143C89300

// 0x0000000143C8A990
bool sub_0000000143C8A990(Object_143C8A990* pArg1, long long nArg2)
{
    bool bLocal1 = false;
    if (pArg1->p2878)
        bLocal1 = nArg2 == (unsigned long long)(unsigned int)sub_0000000143C89300(sub_0000000143C84C70(&pArg1->p2878->n50CAA0));
    return bLocal1;
}
