// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14101D360;

void* sub_000000014101D360(Object_14101D360*, unsigned char);   // 0x000000014101D360
void sub_000000014327FF20(void*, void*, void*);   // 0x000000014327FF20

namespace pmDevice { void* CreateTilePipelineAsync(void* pArg1, void* pArg2, void* desc, void* callback, void* data); }

// 0x000000014327EDA0
void* pmDevice::CreateTilePipelineAsync(void* pArg1, void* pArg2, void* desc, void* callback, void* data)
{
    if (false)
    {
        sub_000000014327FF20(desc, &callback, &data);
    }
    sub_000000014101D360((Object_14101D360*)pArg2, 1);
    return pArg2;
}
