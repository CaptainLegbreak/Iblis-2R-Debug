// PanelManager.cpp: returns, by value, an object 0x140843EB0 builds from the UI scale (0x140846370).

float sub_000000014158F560();   // 0x000000014158F560

struct sub_0000000141621FC0_Result
{
    void* pValue;                                    // +0x00

    sub_0000000141621FC0_Result(float fScale);   // 0x000000014158F5A0
};

struct sub_0000000141621FC0_Owner
{
    sub_0000000141621FC0_Result Get();
};

// 0x0000000141621FC0
sub_0000000141621FC0_Result sub_0000000141621FC0_Owner::Get()
{
    return sub_0000000141621FC0_Result(sub_000000014158F560());
}
