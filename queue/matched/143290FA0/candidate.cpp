// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14101D360;

void* sub_000000014101D360(Object_14101D360*, unsigned char);   // 0x000000014101D360
class pmApiObject
{
public:
    static void* LogFmt(void*, void*, unsigned char, void*, void*, void*, ...);   // 0x000000014327DCC0
};

// 0x0000000143290FA0
void* sub_0000000143290FA0(void* pArg1, Object_14101D360* pArg2, unsigned char nArg3)
{
    if (!nArg3)
    {
        void* pLocal1;
        Object_14101D360* pLocal2 = (Object_14101D360*)(&pLocal1);
        pmApiObject::LogFmt(pArg1, pArg2, 2, (void*)"pm_debug::Device::ValidateAsyncPipelineCreate", *(void**)sub_000000014101D360(pLocal2, 1), (void*)"Async call must have a callback");
        return pArg2;
    }
    sub_000000014101D360(pArg2, 0);
    return pArg2;
}
