// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14100AF60;
struct Object_14100AF60
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};

void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x000000014100AF60
void* sub_000000014100AF60(int nArg1)
{
    Object_14100AF60 tLocal1 = {};
    switch (nArg1)
    {
    case 0:
        tLocal1.n00 = 640;
        tLocal1.n04 = 480;
        break;
    case 1:
        tLocal1.n00 = 800;
        tLocal1.n04 = 600;
        break;
    case -1:
    default:
        (void)(0 || (_wassert((wchar_t const*)L"false", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\D2Prism.cpp", 0x57A), 0));
    }
    return (void*)*(long long*)&tLocal1;
}
