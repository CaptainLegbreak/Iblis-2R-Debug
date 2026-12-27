// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

namespace tact { struct VFSManifestParams; }
namespace tact {
struct VFSManifestParams
{
    void* eKeySize;                         // 0x00
    void* pKeySize;                         // 0x08
    int flags;                              // 0x10
};
}


// 0x00000001434A44C0
void* sub_00000001434A44C0(tact::VFSManifestParams* pArg1, void* pArg2, void* pArg3, int nArg4)
{
    pArg1->eKeySize = pArg2;
    pArg1->pKeySize = pArg3;
    pArg1->flags = nArg4;
    return pArg1;
}
