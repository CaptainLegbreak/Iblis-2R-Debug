// Starting point from Iblis-2R, Release 0x140250090 (another build of the same source): right about what the function does, not about Debug's exact form.
#include "D2Assert.h"
struct Record_1400670E0 {char pad[0x32];short base,next;char tail[0x1fc-0x36];};
struct D2DataTablesStrc {char pad[0xF58];Record_1400670E0* pRecords_1368;unsigned long long nRecords_1368;};
struct D2DataTablesSlotStrc {D2DataTablesStrc* pDataTables;void* pUnused;};
extern D2DataTablesSlotStrc g_aDataTables[4];
Record_1400670E0* sub_00000001400670E0(unsigned char,int);
#line 869 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\CmnAccess.h"
inline Record_1400670E0* GetRecord(unsigned char v,int id){D2_ASSERT(ptStats);if(id>=0){auto t=g_aDataTables[v].pDataTables;if((unsigned long long)id<t->nRecords_1368)return &t->pRecords_1368[id];}return nullptr;}
// 0x0000000140ADEB60
int sub_0000000140ADEB60(unsigned char v,int id,int depth){auto p=sub_00000001400670E0(v,id);if(!p)return -1;int result=p->base;for(int i=0;i<depth;++i){result=p->next;p=GetRecord(v,result);if(!p)break;}return result;}
