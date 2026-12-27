// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143795B70;
struct Object_143795B70_1;
struct Object_143795B70
{
    void* p00;                          // 0x00
};
struct Object_143795B70_1
{
    void* p00;                          // 0x00
};

extern long long g_0000000149AEEF88;   // 0x0000000149AEEF88
extern long long g_0000000149AEEF90;   // 0x0000000149AEEF90
void* sub_0000000143796260(unsigned long long, int);   // 0x0000000143796260

// 0x0000000143795B70
void sub_0000000143795B70(Object_143795B70_1* pArg1, Object_143795B70* pArg2, void* pArg3, void* pArg4)
{
    void* pLocal1 = 0;
    void* pLocal2 = 0;
    switch ((unsigned long long)((long long)pArg4 & 15))
    {
    case 15:
    {
        pLocal2 = (void*)((long long)pLocal2 ^ (unsigned long long)(unsigned int)((unsigned char*)pArg3)[14] << 48);
    }
    case 14:
    {
        pLocal2 = (void*)((long long)pLocal2 ^ (unsigned long long)(unsigned int)((unsigned char*)pArg3)[13] << 40);
    }
    case 13:
    {
        pLocal2 = (void*)((long long)pLocal2 ^ (unsigned long long)(unsigned int)((unsigned char*)pArg3)[12] << 32);
    }
    case 12:
    {
        pLocal2 = (void*)((long long)pLocal2 ^ (unsigned long long)(unsigned int)((unsigned char*)pArg3)[11] << 24);
    }
    case 11:
    {
        pLocal2 = (void*)((long long)pLocal2 ^ (unsigned long long)(unsigned int)((unsigned char*)pArg3)[10] << 16);
    }
    case 10:
    {
        pLocal2 = (void*)((long long)pLocal2 ^ (unsigned long long)(unsigned int)((unsigned char*)pArg3)[9] << 8);
    }
    case 9:
    {
        pLocal2 = (void*)((long long)pLocal2 ^ (unsigned long long)(unsigned int)((unsigned char*)pArg3)[8]);
        pLocal2 = (void*)((long long)pLocal2 * g_0000000149AEEF90);
        pLocal2 = sub_0000000143796260((unsigned long long)pLocal2, 33);
        pLocal2 = (void*)((long long)pLocal2 * g_0000000149AEEF88);
        pArg2->p00 = (void*)((long long)pArg2->p00 ^ (long long)pLocal2);
    }
    case 8:
    {
        pLocal1 = (void*)((long long)pLocal1 ^ (unsigned long long)(unsigned int)((unsigned char*)pArg3)[7] << 56);
    }
    case 7:
    {
        pLocal1 = (void*)((long long)pLocal1 ^ (unsigned long long)(unsigned int)((unsigned char*)pArg3)[6] << 48);
    }
    case 6:
    {
        pLocal1 = (void*)((long long)pLocal1 ^ (unsigned long long)(unsigned int)((unsigned char*)pArg3)[5] << 40);
    }
    case 5:
    {
        pLocal1 = (void*)((long long)pLocal1 ^ (unsigned long long)(unsigned int)((unsigned char*)pArg3)[4] << 32);
    }
    case 4:
    {
        pLocal1 = (void*)((long long)pLocal1 ^ (unsigned long long)(unsigned int)((unsigned char*)pArg3)[3] << 24);
    }
    case 3:
    {
        pLocal1 = (void*)((long long)pLocal1 ^ (unsigned long long)(unsigned int)((unsigned char*)pArg3)[2] << 16);
    }
    case 2:
    {
        pLocal1 = (void*)((long long)pLocal1 ^ (unsigned long long)(unsigned int)((unsigned char*)pArg3)[1] << 8);
    }
    case 1:
    {
        pLocal1 = (void*)((long long)pLocal1 ^ (unsigned long long)(unsigned int)((unsigned char*)pArg3)[0]);
        pLocal1 = (void*)((long long)pLocal1 * g_0000000149AEEF88);
        pLocal1 = sub_0000000143796260((unsigned long long)pLocal1, 31);
        pLocal1 = (void*)((long long)pLocal1 * g_0000000149AEEF90);
        pArg1->p00 = (void*)((long long)pArg1->p00 ^ (long long)pLocal1);
    }
    }
}
