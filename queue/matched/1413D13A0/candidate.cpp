// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1413D13A0;
struct Object_1413D13A0
{
    void* p00;                          // 0x00
};

void* sub_000000014137AB60(void**, long long);   // 0x000000014137AB60
void* sub_00000001413FCD00();   // 0x00000001413FCD00
void* sub_00000001413FCEF0();   // 0x00000001413FCEF0
void* sub_00000001413FFD70();   // 0x00000001413FFD70
void* sub_00000001413FFF60();   // 0x00000001413FFF60

// 0x00000001413D13A0
void* sub_00000001413D13A0(long long nArg1)
{
    void* pLocal1 = sub_00000001413FFD70();
    void* pLocal2 = sub_00000001413FCD00();
    void* pLocal3 = sub_00000001413FFF60();
    void* pLocal4 = sub_00000001413FCEF0();
    void* pLocal5 = sub_00000001413FCEF0();
    void* pLocal6 = sub_00000001413FCEF0();
    return ((Object_1413D13A0*)sub_000000014137AB60(&pLocal1, nArg1))->p00;
}
