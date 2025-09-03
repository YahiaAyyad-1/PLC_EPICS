#!../../bin/linux-x86_64/plcExample

#- SPDX-FileCopyrightText: 2003 Argonne National Laboratory
#-
#- SPDX-License-Identifier: EPICS

#- You may have to change plcExample to something else
#- everywhere it appears in this file

< iocBoot/iocplcExample/envPaths

cd "${TOP}"

## Register all support components
dbLoadDatabase "dbd/plcExample.dbd"
plcExample_registerRecordDeviceDriver pdbbase
s7nodaveConfigureIsoTcpPort("myPlc", 192.168.0.1, 0, 2, 0)
s7nodaveConfigurePollGroup("myPlc", "1s", 1.0, 0) 


## Load record instances
dbLoadRecords("plcExampleApp/Db/records.db","user=ymizyed")

cd "${TOP}/iocBoot/${IOC}"
iocInit

## Start any sequence programs
#seq sncxxx,"user=ymizyed"
