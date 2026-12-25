// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140354060;
struct Object_140355D20;
struct Object_143CE7FA0;
struct Object_143CE7FA0_1;
struct Object_143CE7FA0_2;
struct Object_143CE7FA0
{
    char _unk0x00[0x120];
    unsigned char n120;                 // 0x120
};
struct Object_143CE7FA0_1
{
    long long _unk0x00[12];
};
struct Object_143CE7FA0_2
{
    char _unk0x00[0x2];
    unsigned char n02;                  // 0x02
    char _unk0x03[0x8];
    unsigned char n0B;                  // 0x0B
};

void* sub_000000014033EFC0(void*);   // 0x000000014033EFC0
void* sub_0000000140354060(Object_140354060*, void*, void*, void*);   // 0x0000000140354060
void sub_0000000140355D20(Object_140355D20*);   // 0x0000000140355D20
void* sub_0000000140362620(void*);   // 0x0000000140362620
void* sub_0000000140363840(void*);   // 0x0000000140363840
bool sub_00000001403DC650(void*);   // 0x00000001403DC650
unsigned char sub_0000000140F5D040(void*, void*, unsigned short*, int);   // 0x0000000140F5D040
void* sub_0000000140F6A960(void*, void*, void*);   // 0x0000000140F6A960
int sub_0000000141A05840(unsigned long long);   // 0x0000000141A05840

// 0x0000000143CE7FA0
unsigned short sub_0000000143CE7FA0(void* pArg1, Object_143CE7FA0* pArg2)
{
    unsigned short nLocal1 = 0;
    if (sub_0000000140363840(&pArg2->n120) > (void*)50)
    {
        Object_143CE7FA0_1 tLocal2;
        sub_0000000140354060((Object_140354060*)(&tLocal2), 0, (void*)1024, 0);
        void* pLocal3 = sub_000000014033EFC0(&pArg2->n120);
        void* pLocal4 = sub_0000000140362620(&pArg2->n120);
        if (!sub_00000001403DC650(sub_0000000140F6A960(&tLocal2, pLocal4, pLocal3)))
        {
            sub_0000000140F5D040(&tLocal2, (void*)"charflags", &nLocal1, 0);
        }
        sub_0000000140355D20((Object_140355D20*)(&tLocal2));
    }
    else
    {
        unsigned long long nLocal5 = (unsigned long long)sub_0000000140362620(&pArg2->n120);
        nLocal5 += 2;
        nLocal5 += 11;
        ++nLocal5;
        nLocal5 += 11;
        ++nLocal5;
        nLocal1 = (unsigned short)sub_0000000141A05840(nLocal5);
    }
    return (unsigned short)nLocal1;
}
