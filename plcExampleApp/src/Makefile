# SPDX-FileCopyrightText: 2003 Argonne National Laboratory
#
# SPDX-License-Identifier: EPICS

TOP=../..

include $(TOP)/configure/CONFIG
#----------------------------------------
#  ADD MACRO DEFINITIONS AFTER THIS LINE
#=============================

#=============================
# Build the IOC application

PROD_IOC = plcExample
# plcExample.dbd will be created and installed
DBD += plcExample.dbd

# plcExample.dbd will be made up from these files:
plcExample_DBD += base.dbd
plcExample_DBD += s7nodave.dbd
plcExample_DBD += asyn.dbd

# Include dbd files from all support applications:
#plcExample_DBD += xxx.dbd

# Add all the support libraries needed by this IOC
plcExample_LIBS += s7nodave
plcExample_LIBS += asyn

# plcExample_registerRecordDeviceDriver.cpp derives from plcExample.dbd
plcExample_SRCS += plcExample_registerRecordDeviceDriver.cpp

# Build the main IOC entry point on workstation OSs.
plcExample_SRCS_DEFAULT += plcExampleMain.cpp
plcExample_SRCS_vxWorks += -nil-

# Add support from base/src/vxWorks if needed
#plcExample_OBJS_vxWorks += $(EPICS_BASE_BIN)/vxComLibrary

# Finally link to the EPICS Base libraries
plcExample_LIBS += $(EPICS_BASE_IOC_LIBS)

#===========================

include $(TOP)/configure/RULES
#----------------------------------------
#  ADD RULES AFTER THIS LINE

