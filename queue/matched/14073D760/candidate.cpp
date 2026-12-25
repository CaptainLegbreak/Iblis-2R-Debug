// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14073E680_1;

bool sub_000000014073D720(float);   // 0x000000014073D720
void* sub_000000014073E680(Object_14073E680_1*);   // 0x000000014073E680

// 0x000000014073D760
bool sub_000000014073D760(void* pArg1)
{
    double fLocal1;
    *(void**)&fLocal1 = sub_000000014073E680((Object_14073E680_1*)pArg1);
    bool nLocal2 = !sub_000000014073D720(*(float*)((char*)&fLocal1 + 0));
    bool nLocal3 = !sub_000000014073D720(*(float*)((char*)&fLocal1 + 4));
    return nLocal2 && nLocal3;
}
