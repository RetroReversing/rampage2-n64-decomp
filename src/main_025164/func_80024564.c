#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((char *)(expr) + (offset)))
void func_80024394(void);
extern void *D_80120120;
extern void *D_80158B9C;

typedef struct { void * field_0; void * field_4; unsigned char pad_8[120]; unsigned short field_80; unsigned short field_82; } __repair_record_arg0;
void func_80024564(void *arg0) {
    void **var_a0;
    void **var_v1;
    void **temp_v0;
    s16 key;

    func_80024394();
    var_v1 = ((__repair_record_arg0*)arg0)->field_0;
    if (var_v1 == NULL)
    {
        var_a0 = (void **) &D_80158B9C;
        if (((__repair_record_arg0*)arg0)->field_82 != 1)
        {
            var_a0 = (void **) &D_80120120;
            var_v1 = (void **) &D_80120120;
        }
        else
        {
          var_v1 = (void **) &D_80158B9C;
        }
        var_a0 = (void **) *var_a0;
        key = (s16) ((__repair_record_arg0*)arg0)->field_80;
        if (var_a0 != var_v1)
        {
            for (;;)
            {
                if (key < (s32) M2C_FIELD(var_a0, u16 *, 0x80))
                {
                    var_a0 = M2C_FIELD(var_a0, void ***, 0);
                    if (var_a0 != var_v1)
                    {
                        continue;
                    }
                }
                break;
            }
        }
        temp_v0 = M2C_FIELD(var_a0, void ***, 4);
        ((__repair_record_arg0*)arg0)->field_0 = var_a0;
        *temp_v0 = arg0;
        M2C_FIELD(var_a0, void ***, 4) = arg0;
        ((__repair_record_arg0*)arg0)->field_4 = temp_v0;
    }
}

