// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Element_140A1C190;
struct Object_140A0CEC0;
struct Object_140A0CEC0
{
    char _unk0x00[0x250];
    unsigned char n250;                 // 0x250
};

struct Vector_140A1C190
{
    Element_140A1C190& operator[](unsigned long long);   // 0x0000000140A1C190
    void* _unk0x00[1];
};
void* sub_0000000140390C30();   // 0x0000000140390C30
void sub_0000000140A0E4D0(void*, char const*, ...);   // 0x0000000140A0E4D0
int sub_0000000140A0E650(long long*, long long);   // 0x0000000140A0E650
int sub_0000000140A0EF60(void*, int);   // 0x0000000140A0EF60
// iblis: differs the result is used here
void* sub_0000000140A0F100(long long, unsigned char*);   // 0x0000000140A0F100
bool sub_0000000140A0F5C0(void*, long long);   // 0x0000000140A0F5C0

// 0x0000000140A0CEC0
void* DesecrateGetCurrentScheduledZone(void* pArg1)
{
    void* pLocal1 = sub_0000000140390C30();
    Object_140A0CEC0* pLocal2 = (Object_140A0CEC0*)sub_0000000140A0F100((long long)pLocal1, (unsigned char*)pArg1);
    if (!pLocal2)
    {
        sub_0000000140A0E4D0((void*)"Desecrate", "DesecrateGetCurrentScheduledZone - No config found.");
        return 0;
    }
    int nLocal3 = sub_0000000140A0E650((long long*)pLocal2, (long long)pLocal1);
    if (nLocal3 < 0)
    {
        sub_0000000140A0E4D0((void*)"Desecrate", "DesecrateGetCurrentScheduledZone - Negative desecrateNum %d.", nLocal3);
        return 0;
    }
    if (sub_0000000140A0F5C0(pLocal2, (long long)pLocal1))
    {
        return 0;
    }
    unsigned int nLocal4 = sub_0000000140A0EF60(pLocal2, nLocal3);
    void* pLocal5 = &pLocal2->n250;
    return &((Vector_140A1C190*)pLocal5)->operator[]((unsigned long long)nLocal4);
}
