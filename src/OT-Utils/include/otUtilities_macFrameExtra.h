#ifndef OT_UTILITIES_MACFRAME_EXTRA_H
#define OT_UTILITIES_MACFRAME_EXTRA_H
#include <stdbool.h>
#include <openthread/platform/radio.h>
#ifdef __cplusplus
extern "C" {
#endif
bool otMacFrameIsSrcPanIdPresent(const otRadioFrame *aFrame);
bool otMacFrameIsDstPanIdPresent(const otRadioFrame *aFrame);
#ifdef __cplusplus
}
#endif
#endif
