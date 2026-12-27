// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1437996F0;
struct Object_143799840;
struct Object_143799840_1;
struct Object_143799840
{
    void* p00;                          // 0x00
    char _unk0x08[0x1F];
    unsigned char n27;                  // 0x27
};
struct Object_143799840_1
{
    unsigned char n00;                  // 0x00
};

void sub_00000001437996F0(Object_1437996F0*, unsigned char);   // 0x00000001437996F0
void sub_0000000143799960(void*, char*);   // 0x0000000143799960

// 0x0000000143799840
void sub_0000000143799840(void* pArg1, int n, int pad)
{
    Object_143799840 end;
    end.p00 = &end.n27;
    unsigned long long s = (unsigned long long)end.p00;
    ((Object_143799840_1*)s)->n00 = 0;
    do
    {
        unsigned char c = (unsigned char)(n % 10 + 48);
        --s;
        ((Object_143799840_1*)s)->n00 = c;
        n = n / 10;
    } while (n);
    int i = (int)(long long)((char*)end.p00 - s);
    for (; i < pad; ++i)
    {
        sub_00000001437996F0((Object_1437996F0*)pArg1, 48);
    }
    sub_0000000143799960(pArg1, (char*)s);
}
