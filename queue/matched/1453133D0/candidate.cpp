// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1453133D0;
struct Object_1453133D0
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    unsigned char n02;                      // 0x02
    unsigned char n03;                      // 0x03
};

void* sub_00000001453132A0(void*, void*);   // 0x00000001453132A0
bool sub_0000000145313300(void*, void*);   // 0x0000000145313300

// 0x00000001453133D0
void* sub_00000001453133D0(void* pArg1, int* pArg2)
{
    Object_1453133D0 tLocal1;
    tLocal1.n00 = 0;
    tLocal1.n01 = 0;
    tLocal1.n02 = 0;
    tLocal1.n03 = 0;
    long long nLocal2 = 0;
    for (int nLocal3 = 3; nLocal3 >= 0; --nLocal3)
    {
        char cLocal4 = sub_0000000145313300(pArg1, (void*)(long long)nLocal3);
        if (cLocal4)
        {
            long long nLocal5 = nLocal2;
            *(char*)sub_00000001453132A0(&tLocal1, (void*)nLocal5) = cLocal4;
            ++nLocal2;
        }
    }
    *pArg2 = *(int*)&tLocal1;
    return pArg2;
}
