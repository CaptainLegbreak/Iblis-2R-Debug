// iblis: std:c++17
// common/uresdata.cpp of ICU 58.1 (ICU licence, Copyright Unicode, Inc. and others), preprocessed and cut to what the function needs.
#define _CRT_SECURE_NO_WARNINGS
#define NOMINMAX

#include <stddef.h>
#include <stdint.h>
#include <float.h>
#include <string.h>
#include <stdlib.h>
#include <ctype.h>
#include <string>
#include <assert.h>
#include <stdarg.h>

namespace icu_58
{
}
namespace icu = icu_58;



typedef int8_t UBool;

extern "C" {
typedef struct UDataMemory UDataMemory;

}

typedef enum {
    URES_NONE=-1,
    URES_STRING=0,
    URES_BINARY=1,
    URES_TABLE=2,
    URES_ALIAS=3,
    URES_INT=7,
    URES_ARRAY=8,
    URES_INT_VECTOR = 14,
    RES_NONE=URES_NONE,
    RES_STRING=URES_STRING,
    RES_BINARY=URES_BINARY,
    RES_TABLE=URES_TABLE,
    RES_ALIAS=URES_ALIAS,
    RES_INT=URES_INT,
    RES_ARRAY=URES_ARRAY,
    RES_INT_VECTOR=URES_INT_VECTOR,
    RES_RESERVED=15,
    URES_LIMIT = 16
} UResType;

struct ResourceData;

typedef enum {
    URES_INTERNAL_NONE=-1,
    URES_TABLE32=4,
    URES_TABLE16=5,
    URES_STRING_V2=6,
    URES_ARRAY16=9
} UResInternalType;

typedef uint32_t Resource;

typedef struct ResourceData {
    UDataMemory *data;
    const int32_t *pRoot;
    const uint16_t *p16BitUnits;
    const char *poolBundleKeys;
    Resource rootRes;
    int32_t localKeyLimit;
    const uint16_t *poolBundleStrings;
    int32_t poolStringIndexLimit;
    int32_t poolStringIndex16Limit;
    UBool noFallback;
    UBool isPoolBundle;
    UBool usesPoolBundle;
    UBool useNativeStrcmp;
} ResourceData;

extern "C" Resource __cdecl
res_getTableItemByKey_58(const ResourceData *pResData, Resource table, int32_t *indexS, const char* * key);

int32_t
_res_findTableItem(const ResourceData *pResData, const uint16_t *keyOffsets, int32_t length,
                   const char *key, const char **realKey);   // 0x00000001434A18E0

int32_t
_res_findTable32Item(const ResourceData *pResData, const int32_t *keyOffsets, int32_t length,
                     const char *key, const char **realKey);   // 0x00000001434A1A20

Resource
makeResourceFrom16(const ResourceData *pResData, int32_t res16);   // 0x00000001434A23D0
// iblis: differs this is the library's own prototype; the other units have placeholders with plain pointers and integers

// 0x000000014349FFB0
extern "C" Resource __cdecl res_getTableItemByKey_58(const ResourceData *pResData, Resource table,
                      int32_t *indexR, const char **key) {
    uint32_t offset=((table)&0x0fffffff);
    int32_t length;
    int32_t idx;
    if(key == 0 || *key == 0) {
        return 0xffffffff;
    }
    switch(((int32_t)((table)>>28UL))) {
    case URES_TABLE: {
        if (offset!=0) {
            const uint16_t *p= (const uint16_t *)(pResData->pRoot+offset);
            length=*p++;
            *indexR=idx=_res_findTableItem(pResData, p, length, *key, key);
            if(idx>=0) {
                const Resource *p32=(const Resource *)(p+length+(~length&1));
                return p32[idx];
            }
        }
        break;
    }
    case URES_TABLE16: {
        const uint16_t *p=pResData->p16BitUnits+offset;
        length=*p++;
        *indexR=idx=_res_findTableItem(pResData, p, length, *key, key);
        if(idx>=0) {
            return makeResourceFrom16(pResData, p[length+idx]);
        }
        break;
    }
    case URES_TABLE32: {
        if (offset!=0) {
            const int32_t *p= pResData->pRoot+offset;
            length=*p++;
            *indexR=idx=_res_findTable32Item(pResData, p, length, *key, key);
            if(idx>=0) {
                return (Resource)p[length+idx];
            }
        }
        break;
    }
    default:
        break;
    }
    return 0xffffffff;
}

