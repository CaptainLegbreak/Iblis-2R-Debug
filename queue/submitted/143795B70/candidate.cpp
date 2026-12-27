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
void sub_0000000143795B70(Object_143795B70_1* h1, Object_143795B70* h2, void* tail, void* len)
{
    void* k1 = 0;
    void* k2 = 0;
    switch ((unsigned long long)((long long)len & 15))
    {
    case 15:
    {
        k2 = (void*)((long long)k2 ^ (unsigned long long)(unsigned int)((unsigned char*)tail)[14] << 48);
    }
    case 14:
    {
        k2 = (void*)((long long)k2 ^ (unsigned long long)(unsigned int)((unsigned char*)tail)[13] << 40);
    }
    case 13:
    {
        k2 = (void*)((long long)k2 ^ (unsigned long long)(unsigned int)((unsigned char*)tail)[12] << 32);
    }
    case 12:
    {
        k2 = (void*)((long long)k2 ^ (unsigned long long)(unsigned int)((unsigned char*)tail)[11] << 24);
    }
    case 11:
    {
        k2 = (void*)((long long)k2 ^ (unsigned long long)(unsigned int)((unsigned char*)tail)[10] << 16);
    }
    case 10:
    {
        k2 = (void*)((long long)k2 ^ (unsigned long long)(unsigned int)((unsigned char*)tail)[9] << 8);
    }
    case 9:
    {
        k2 = (void*)((long long)k2 ^ (unsigned long long)(unsigned int)((unsigned char*)tail)[8]);
        k2 = (void*)((long long)k2 * g_0000000149AEEF90);
        k2 = sub_0000000143796260((unsigned long long)k2, 33);
        k2 = (void*)((long long)k2 * g_0000000149AEEF88);
        h2->p00 = (void*)((long long)h2->p00 ^ (long long)k2);
    }
    case 8:
    {
        k1 = (void*)((long long)k1 ^ (unsigned long long)(unsigned int)((unsigned char*)tail)[7] << 56);
    }
    case 7:
    {
        k1 = (void*)((long long)k1 ^ (unsigned long long)(unsigned int)((unsigned char*)tail)[6] << 48);
    }
    case 6:
    {
        k1 = (void*)((long long)k1 ^ (unsigned long long)(unsigned int)((unsigned char*)tail)[5] << 40);
    }
    case 5:
    {
        k1 = (void*)((long long)k1 ^ (unsigned long long)(unsigned int)((unsigned char*)tail)[4] << 32);
    }
    case 4:
    {
        k1 = (void*)((long long)k1 ^ (unsigned long long)(unsigned int)((unsigned char*)tail)[3] << 24);
    }
    case 3:
    {
        k1 = (void*)((long long)k1 ^ (unsigned long long)(unsigned int)((unsigned char*)tail)[2] << 16);
    }
    case 2:
    {
        k1 = (void*)((long long)k1 ^ (unsigned long long)(unsigned int)((unsigned char*)tail)[1] << 8);
    }
    case 1:
    {
        k1 = (void*)((long long)k1 ^ (unsigned long long)(unsigned int)((unsigned char*)tail)[0]);
        k1 = (void*)((long long)k1 * g_0000000149AEEF88);
        k1 = sub_0000000143796260((unsigned long long)k1, 31);
        k1 = (void*)((long long)k1 * g_0000000149AEEF90);
        h1->p00 = (void*)((long long)h1->p00 ^ (long long)k1);
    }
    }
}
