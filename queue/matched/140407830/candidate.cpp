// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140407830;
struct Object_140407830_1;
struct Object_140407830_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_140407830
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};

void* sub_000000014040E7A0(void*, float);   // 0x000000014040E7A0
void* sub_000000014040E800(void*, void*);   // 0x000000014040E800
long long sub_000000014040F3F0(char*);   // 0x000000014040F3F0
void* sub_000000014040F410(void*);   // 0x000000014040F410
void* sub_000000014107FCD0();   // 0x000000014107FCD0
bool sub_000000014113BD50(void*, void*, void*, unsigned char);   // 0x000000014113BD50
float GetScale_14019F160();   // 0x000000014158F060

// 0x0000000140407830
void* sub_0000000140407830(void* pArg1, void* pArg2)
{
    void* pLocal1 = (void*)sub_000000014040F3F0((char*)sub_000000014107FCD0());
    if (pLocal1)
    {
        void* pLocal2;
        if (!sub_000000014113BD50(pLocal1, pArg1, &pLocal2, 1))
        {
            Object_140407830 tLocal3;
            tLocal3.n00 = -1;
            tLocal3.n04 = -1;
            return (void*)*(long long*)&tLocal3;
        }
        void* pLocal4 = sub_000000014040E7A0(&pArg2, GetScale_14019F160());
        void* pLocal5 = sub_000000014040E800(&pLocal2, &pLocal4);
        void* pLocal6 = sub_000000014040F410(&pLocal5);
        return pLocal6;
    }
    else
    {
        Object_140407830_1 tLocal7;
        tLocal7.n00 = -1;
        tLocal7.n04 = -1;
        return (void*)*(long long*)&tLocal7;
    }
}
