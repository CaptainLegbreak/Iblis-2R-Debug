// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct pmRaytracingPipelineInfo;
struct pmRaytracingPipelineInfo
{
    int missShaderCount;                    // 0x00
    int hitGroupCount;                      // 0x04
    void* rayGenShaderIdentifier;           // 0x08
    void* missShaderIdentifiers;            // 0x10
    void* hitGroupShaderIdentifiers;        // 0x18
};


// 0x000000014337E1A0
void* sub_000000014337E1A0(pmRaytracingPipelineInfo* pArg1)
{
    pArg1->missShaderCount = 0;
    pArg1->hitGroupCount = 0;
    pArg1->rayGenShaderIdentifier = 0;
    pArg1->missShaderIdentifiers = 0;
    pArg1->hitGroupShaderIdentifiers = 0;
    return pArg1;
}
