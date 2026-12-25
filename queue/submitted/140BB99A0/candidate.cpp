// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Registry_1409A3300;
struct Object_140BB99A0;
struct Object_140BB99A0_1;
struct Object_140BB99A0_2;
struct Object_140BB99A0
{
    int n00;                            // 0x00
};
struct Object_140BB99A0_1
{
    int n00;                            // 0x00
};
struct Object_140BB99A0_2
{
    long long _unk0x00[14];
};

void sub_0000000140BC03B0(Registry_1409A3300*, void*);   // 0x0000000140BC03B0
extern "C" char* strchr(const char*, int);
int sub_0000000143A6B4B0(char const*);   // 0x0000000143A6B4B0
extern "C" char* strtok(char*, const char*);

// 0x0000000140BB99A0
int sub_0000000140BB99A0(void* pArg1, Object_140BB99A0* pArg2, Object_140BB99A0_1* pArg3)
{
    if (!strchr((const char*)pArg1, 44))
    {
        pArg2->n00 = sub_0000000143A6B4B0((char const*)pArg1);
        pArg3->n00 = pArg2->n00 + 1;
        return 1;
    }
    Object_140BB99A0_2 tLocal1;
    sub_0000000140BC03B0((Registry_1409A3300*)(&tLocal1), pArg1);
    void* pLocal2 = strtok((char*)(&tLocal1), ", ");
    if (!pLocal2)
    {
        return 0;
    }
    pArg2->n00 = sub_0000000143A6B4B0((char const*)pLocal2);
    pLocal2 = strtok(0, ", ");
    if (!pLocal2)
    {
        return 0;
    }
    pArg3->n00 = sub_0000000143A6B4B0((char const*)pLocal2);
    return 1;
}
